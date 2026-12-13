// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_sdio_get_tx_addr
// 地址：0xba294
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_sdio_get_tx_addr(int param_1)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0xf0))();
  if (iVar1 != 0) {
    local_c = 0;
  }
  return local_c;
}
