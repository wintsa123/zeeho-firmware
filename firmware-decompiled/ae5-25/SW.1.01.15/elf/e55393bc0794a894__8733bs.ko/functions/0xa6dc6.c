// 功能：将调用转交给 _rtw_write16。
// 名称：halbtcoutsrc_Write2Byte
// 地址：0xa6dc6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Write2Byte(int param_1)

{
  _rtw_write16(*(undefined4 *)(param_1 + 4));
  return;
}
