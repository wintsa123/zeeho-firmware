// 功能：将调用转交给 _rtw_read8。
// 名称：halbtcoutsrc_Read1Byte
// 地址：0xa97e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Read1Byte(int param_1)

{
  _rtw_read8(*(undefined4 *)(param_1 + 4));
  return;
}
