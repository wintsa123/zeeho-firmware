// 功能：功能未能确认；可见对 driver_get_log_level、vendor_send_hci_cmd 的调用。
// 名称：eventFirmwareCompleteCallback
// 地址：0x29fd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void eventFirmwareCompleteCallback(int param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s isPatchDone:%d%s","eventFirmwareCompleteCallback",param_1,"\n");
  }
  if (param_1 != 0) {
    vendor_send_hci_cmd(0x1009,0);
    patch_done = 1;
  }
  return;
}
