// 功能：实现 libusb_error_name：输出日志或调试信息；使用字符串 "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED"，按多分支选择处理路径，返回处理结果。
// 名称：libusb_error_name
// 地址：0x14460
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

char * libusb_error_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED";
  case 1:
    return "LIBUSB_TRANSFER_ERROR";
  case 2:
    return "LIBUSB_TRANSFER_TIMED_OUT";
  case 3:
    return "LIBUSB_TRANSFER_CANCELLED";
  case 4:
    return "LIBUSB_TRANSFER_STALL";
  case 5:
    return "LIBUSB_TRANSFER_NO_DEVICE";
  case 6:
    return "LIBUSB_TRANSFER_OVERFLOW";
  case 0xffffff9d:
    return "LIBUSB_ERROR_OTHER";
  default:
    return "**UNKNOWN**";
  case 0xfffffff4:
    return "LIBUSB_ERROR_NOT_SUPPORTED";
  case 0xfffffff5:
    return "LIBUSB_ERROR_NO_MEM";
  case 0xfffffff6:
    return "LIBUSB_ERROR_INTERRUPTED";
  case 0xfffffff7:
    return "LIBUSB_ERROR_PIPE";
  case 0xfffffff8:
    return "LIBUSB_ERROR_OVERFLOW";
  case 0xfffffff9:
    return "LIBUSB_ERROR_TIMEOUT";
  case 0xfffffffa:
    return "LIBUSB_ERROR_BUSY";
  case 0xfffffffb:
    return "LIBUSB_ERROR_NOT_FOUND";
  case 0xfffffffc:
    return "LIBUSB_ERROR_NO_DEVICE";
  case 0xfffffffd:
    return "LIBUSB_ERROR_ACCESS";
  case 0xfffffffe:
    return "LIBUSB_ERROR_INVALID_PARAM";
  case 0xffffffff:
    return "LIBUSB_ERROR_IO";
  }
}
