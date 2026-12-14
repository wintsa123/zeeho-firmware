// 功能：用 switch 把 PKCS#11 CK_RV 返回码转换为可读字符串
// 名称：aws_pkcs11_ckr_str
// 地址：0x471152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_pkcs11_ckr_str(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "CKR_OK";
    break;
  case 1:
    pcVar1 = "CKR_CANCEL";
    break;
  case 2:
    pcVar1 = "CKR_HOST_MEMORY";
    break;
  case 3:
    pcVar1 = "CKR_SLOT_ID_INVALID";
    break;
  default:
    pcVar1 = "<UNKNOWN RETURN VALUE>";
    break;
  case 5:
    pcVar1 = "CKR_GENERAL_ERROR";
    break;
  case 6:
    pcVar1 = "CKR_FUNCTION_FAILED";
    break;
  case 7:
    pcVar1 = "CKR_ARGUMENTS_BAD";
    break;
  case 8:
    pcVar1 = "CKR_NO_EVENT";
    break;
  case 9:
    pcVar1 = "CKR_NEED_TO_CREATE_THREADS";
    break;
  case 10:
    pcVar1 = "CKR_CANT_LOCK";
    break;
  case 0x10:
    pcVar1 = "CKR_ATTRIBUTE_READ_ONLY";
    break;
  case 0x11:
    pcVar1 = "CKR_ATTRIBUTE_SENSITIVE";
    break;
  case 0x12:
    pcVar1 = "CKR_ATTRIBUTE_TYPE_INVALID";
    break;
  case 0x13:
    pcVar1 = "CKR_ATTRIBUTE_VALUE_INVALID";
    break;
  case 0x1b:
    pcVar1 = "CKR_ACTION_PROHIBITED";
    break;
  case 0x20:
    pcVar1 = "CKR_DATA_INVALID";
    break;
  case 0x21:
    pcVar1 = "CKR_DATA_LEN_RANGE";
    break;
  case 0x30:
    pcVar1 = "CKR_DEVICE_ERROR";
    break;
  case 0x31:
    pcVar1 = "CKR_DEVICE_MEMORY";
    break;
  case 0x32:
    pcVar1 = "CKR_DEVICE_REMOVED";
    break;
  case 0x40:
    pcVar1 = "CKR_ENCRYPTED_DATA_INVALID";
    break;
  case 0x41:
    pcVar1 = "CKR_ENCRYPTED_DATA_LEN_RANGE";
    break;
  case 0x50:
    pcVar1 = "CKR_FUNCTION_CANCELED";
    break;
  case 0x51:
    pcVar1 = "CKR_FUNCTION_NOT_PARALLEL";
    break;
  case 0x54:
    pcVar1 = "CKR_FUNCTION_NOT_SUPPORTED";
    break;
  case 0x60:
    pcVar1 = "CKR_KEY_HANDLE_INVALID";
    break;
  case 0x62:
    pcVar1 = "CKR_KEY_SIZE_RANGE";
    break;
  case 99:
    pcVar1 = "CKR_KEY_TYPE_INCONSISTENT";
    break;
  case 100:
    pcVar1 = "CKR_KEY_NOT_NEEDED";
    break;
  case 0x65:
    pcVar1 = "CKR_KEY_CHANGED";
    break;
  case 0x66:
    pcVar1 = "CKR_KEY_NEEDED";
    break;
  case 0x67:
    pcVar1 = "CKR_KEY_INDIGESTIBLE";
    break;
  case 0x68:
    pcVar1 = "CKR_KEY_FUNCTION_NOT_PERMITTED";
    break;
  case 0x69:
    pcVar1 = "CKR_KEY_NOT_WRAPPABLE";
    break;
  case 0x6a:
    pcVar1 = "CKR_KEY_UNEXTRACTABLE";
    break;
  case 0x70:
    pcVar1 = "CKR_MECHANISM_INVALID";
    break;
  case 0x71:
    pcVar1 = "CKR_MECHANISM_PARAM_INVALID";
    break;
  case 0x82:
    pcVar1 = "CKR_OBJECT_HANDLE_INVALID";
    break;
  case 0x90:
    pcVar1 = "CKR_OPERATION_ACTIVE";
    break;
  case 0x91:
    pcVar1 = "CKR_OPERATION_NOT_INITIALIZED";
    break;
  case 0xa0:
    pcVar1 = "CKR_PIN_INCORRECT";
    break;
  case 0xa1:
    pcVar1 = "CKR_PIN_INVALID";
    break;
  case 0xa2:
    pcVar1 = "CKR_PIN_LEN_RANGE";
    break;
  case 0xa3:
    pcVar1 = "CKR_PIN_EXPIRED";
    break;
  case 0xa4:
    pcVar1 = "CKR_PIN_LOCKED";
    break;
  case 0xb0:
    pcVar1 = "CKR_SESSION_CLOSED";
    break;
  case 0xb1:
    pcVar1 = "CKR_SESSION_COUNT";
    break;
  case 0xb3:
    pcVar1 = "CKR_SESSION_HANDLE_INVALID";
    break;
  case 0xb4:
    pcVar1 = "CKR_SESSION_PARALLEL_NOT_SUPPORTED";
    break;
  case 0xb5:
    pcVar1 = "CKR_SESSION_READ_ONLY";
    break;
  case 0xb6:
    pcVar1 = "CKR_SESSION_EXISTS";
    break;
  case 0xb7:
    pcVar1 = "CKR_SESSION_READ_ONLY_EXISTS";
    break;
  case 0xb8:
    pcVar1 = "CKR_SESSION_READ_WRITE_SO_EXISTS";
    break;
  case 0xc0:
    pcVar1 = "CKR_SIGNATURE_INVALID";
    break;
  case 0xc1:
    pcVar1 = "CKR_SIGNATURE_LEN_RANGE";
    break;
  case 0xd0:
    pcVar1 = "CKR_TEMPLATE_INCOMPLETE";
    break;
  case 0xd1:
    pcVar1 = "CKR_TEMPLATE_INCONSISTENT";
    break;
  case 0xe0:
    pcVar1 = "CKR_TOKEN_NOT_PRESENT";
    break;
  case 0xe1:
    pcVar1 = "CKR_TOKEN_NOT_RECOGNIZED";
    break;
  case 0xe2:
    pcVar1 = "CKR_TOKEN_WRITE_PROTECTED";
    break;
  case 0xf0:
    pcVar1 = "CKR_UNWRAPPING_KEY_HANDLE_INVALID";
    break;
  case 0xf1:
    pcVar1 = "CKR_UNWRAPPING_KEY_SIZE_RANGE";
    break;
  case 0xf2:
    pcVar1 = "CKR_UNWRAPPING_KEY_TYPE_INCONSISTENT";
    break;
  case 0x100:
    pcVar1 = "CKR_USER_ALREADY_LOGGED_IN";
    break;
  case 0x101:
    pcVar1 = "CKR_USER_NOT_LOGGED_IN";
    break;
  case 0x102:
    pcVar1 = "CKR_USER_PIN_NOT_INITIALIZED";
    break;
  case 0x103:
    pcVar1 = "CKR_USER_TYPE_INVALID";
    break;
  case 0x104:
    pcVar1 = "CKR_USER_ANOTHER_ALREADY_LOGGED_IN";
    break;
  case 0x105:
    pcVar1 = "CKR_USER_TOO_MANY_TYPES";
    break;
  case 0x110:
    pcVar1 = "CKR_WRAPPED_KEY_INVALID";
    break;
  case 0x112:
    pcVar1 = "CKR_WRAPPED_KEY_LEN_RANGE";
    break;
  case 0x113:
    pcVar1 = "CKR_WRAPPING_KEY_HANDLE_INVALID";
    break;
  case 0x114:
    pcVar1 = "CKR_WRAPPING_KEY_SIZE_RANGE";
    break;
  case 0x115:
    pcVar1 = "CKR_WRAPPING_KEY_TYPE_INCONSISTENT";
    break;
  case 0x120:
    pcVar1 = "CKR_RANDOM_SEED_NOT_SUPPORTED";
    break;
  case 0x121:
    pcVar1 = "CKR_RANDOM_NO_RNG";
    break;
  case 0x130:
    pcVar1 = "CKR_DOMAIN_PARAMS_INVALID";
    break;
  case 0x140:
    pcVar1 = "CKR_CURVE_NOT_SUPPORTED";
    break;
  case 0x150:
    pcVar1 = "CKR_BUFFER_TOO_SMALL";
    break;
  case 0x160:
    pcVar1 = "CKR_SAVED_STATE_INVALID";
    break;
  case 0x170:
    pcVar1 = "CKR_INFORMATION_SENSITIVE";
    break;
  case 0x180:
    pcVar1 = "CKR_STATE_UNSAVEABLE";
    break;
  case 400:
    pcVar1 = "CKR_CRYPTOKI_NOT_INITIALIZED";
    break;
  case 0x191:
    pcVar1 = "CKR_CRYPTOKI_ALREADY_INITIALIZED";
    break;
  case 0x1a0:
    pcVar1 = "CKR_MUTEX_BAD";
    break;
  case 0x1a1:
    pcVar1 = "CKR_MUTEX_NOT_LOCKED";
    break;
  case 0x1b0:
    pcVar1 = "CKR_NEW_PIN_MODE";
    break;
  case 0x1b1:
    pcVar1 = "CKR_NEXT_OTP";
    break;
  case 0x1b5:
    pcVar1 = "CKR_EXCEEDED_MAX_ITERATIONS";
    break;
  case 0x1b6:
    pcVar1 = "CKR_FIPS_SELF_TEST_FAILED";
    break;
  case 0x1b7:
    pcVar1 = "CKR_LIBRARY_LOAD_FAILED";
    break;
  case 0x1b8:
    pcVar1 = "CKR_PIN_TOO_WEAK";
    break;
  case 0x1b9:
    pcVar1 = "CKR_PUBLIC_KEY_INVALID";
    break;
  case 0x200:
    pcVar1 = "CKR_FUNCTION_REJECTED";
  }
  return pcVar1;
}
