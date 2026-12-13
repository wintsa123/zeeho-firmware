// 功能：功能未能确认。
// 名称：rtw_get_on_cur_ch_time
// 地址：0x3db18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_on_cur_ch_time(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x710) == *(char *)(*(int *)(param_1 + 0x14) + 0xf4)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
