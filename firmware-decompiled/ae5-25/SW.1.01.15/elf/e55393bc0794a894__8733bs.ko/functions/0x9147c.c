// 功能：功能未能确认；通过 param_1 + 0x4608 处的函数指针间接调用。
// 名称：rtw_hal_get_txbuff_rsvd_page_num
// 地址：0x9147c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_hal_get_txbuff_rsvd_page_num(int param_1)

{
  uint uVar1;

  if (*(code **)(param_1 + 0x4608) == (code *)0x0) {
    uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x44f0) + 0x12758);
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x4608))();
  }
  return uVar1;
}
