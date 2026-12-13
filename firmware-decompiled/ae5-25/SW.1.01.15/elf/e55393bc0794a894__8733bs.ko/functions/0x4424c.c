// 功能：功能未能确认；可见对 _rtw_down_sema、_rtw_up_sema 的调用。
// 名称：rtw_register_rx_alive
// 地址：0x4424c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_register_rx_alive(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar1 + 0xb74);
  *(uint *)(iVar1 + 0xb98) = *(uint *)(iVar1 + 0xb98) | 2;
  _rtw_up_sema(iVar1 + 0xb74);
  return 1;
}
