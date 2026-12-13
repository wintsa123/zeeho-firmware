// 功能：将调用转交给 _rtw_read32。
// 名称：halbtcoutsrc_Read4Byte
// 地址：0xa6d38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Read4Byte(int param_1)

{
  _rtw_read32(*(undefined4 *)(param_1 + 4));
  return;
}
