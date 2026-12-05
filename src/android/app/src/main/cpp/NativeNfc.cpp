#include "Cafe/OS/libs/nfc/nfc.h"

#include "JNIUtils.h"

// Returns one of the NFC_TOUCH_TAG_ERROR_* codes (0 = success)
extern "C" [[maybe_unused]] JNIEXPORT jint JNICALL
Java_info_cemu_cemu_nativeinterface_NativeNfc_touchTagFromFile(JNIEnv* env, [[maybe_unused]] jclass clazz, jstring path)
{
	uint32 nfcError = NFC_TOUCH_TAG_ERROR_NONE;
	if (!nfc::TouchTagFromFile(_utf8ToPath(JNIUtils::FromJString(env, path)), &nfcError) && nfcError == NFC_TOUCH_TAG_ERROR_NONE)
		nfcError = NFC_TOUCH_TAG_ERROR_NO_ACCESS;
	return static_cast<jint>(nfcError);
}
