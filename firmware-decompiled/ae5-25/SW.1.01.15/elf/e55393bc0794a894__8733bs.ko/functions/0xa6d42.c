// 功能：将调用转交给 _rtw_write8。
// 名称：halbtcoutsrc_Write1Byte
// 地址：0xa6d42
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Write1Byte(int param_1)

{
  _rtw_write8(*(undefined4 *)(param_1 + 4));
  return;
}
