// 功能：功能未能确认；可见函数指针操作。
// 名称：rtw_halmac_sdio_set_tx_format
// 地址：0xba2de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_sdio_set_tx_format(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c [2];

  local_c[0] = param_2;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x1b0))
                    (*(int *)(param_1 + 0xcdc),0x6d,local_c);
  return -(uint)(iVar1 != 0);
}
