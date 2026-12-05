package info.cemu.cemu.nativeinterface

object NativeNfc {
    const val ERROR_NONE = 0
    const val ERROR_NO_ACCESS = 1
    const val ERROR_INVALID_FILE_FORMAT = 2

    /** Touches an amiibo/NFC tag dump (.bin/.nfc/.dat) onto the emulated NFC reader. Returns an ERROR_* code. */
    @JvmStatic
    external fun touchTagFromFile(path: String): Int
}
