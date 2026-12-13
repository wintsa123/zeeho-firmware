// 功能：功能未能确认；可见对 close 的调用。
// 名称：hci_close_firmware_log_file
// 地址：0x2849c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hci_close_firmware_log_file(int param_1)

{
  if (INVALID_FD == param_1) {
    return;
  }
  close(param_1);
  return;
}
