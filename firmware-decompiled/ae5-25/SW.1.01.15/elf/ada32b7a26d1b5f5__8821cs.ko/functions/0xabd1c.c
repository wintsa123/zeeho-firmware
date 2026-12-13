// 功能：将调用转交给 EXhalbtcoutsrc_specific_packet_notify。
// 名称：hal_btcoex_SpecialPacketNotify
// 地址：0xabd1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SpecialPacketNotify(void)

{
  EXhalbtcoutsrc_specific_packet_notify(GLBtCoexist);
  return;
}
