// 功能：功能未能确认。
// 名称：rtw_get_ch_num_by_idx
// 地址：0xa834c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_ch_num_by_idx(int param_1,uint param_2)

{
  undefined1 uVar1;

  if (param_2 < *(byte *)(*(int *)(param_1 + 0x14) + 0x689)) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x14) + param_2 * 0x10 + 0x68d);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
