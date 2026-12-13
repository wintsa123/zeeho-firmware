// 功能：功能未能确认；可见对 goep_client_disconnect 的调用。
// 名称：lib_pbap_client_disconnect
// 地址：0x6fb90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_pbap_client_disconnect(void)

{
  if (DAT_001722a0 < 3) {
    return 0;
  }
  goep_client_disconnect(DAT_001722a4);
  return 1;
}
