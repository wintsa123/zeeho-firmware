// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_sdio_tx_allowed
// 地址：0xba2b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_sdio_tx_allowed(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0xe8))();
  return -(uint)(iVar1 != 0);
}
