// 功能：功能未能确认；可见对 goep_client_disconnect 的调用。
// 名称：lib_bip_client_disconnect
// 地址：0x6e6dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool lib_bip_client_disconnect(void)

{
  bool bVar1;

  bVar1 = 1 < DAT_00162f00;
  if (bVar1) {
    goep_client_disconnect(DAT_00162f04);
  }
  return bVar1;
}
