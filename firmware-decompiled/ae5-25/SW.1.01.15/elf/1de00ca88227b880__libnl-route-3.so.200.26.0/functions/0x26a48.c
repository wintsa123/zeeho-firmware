// 功能：功能未能确认；可见对 __trans_list_add 的调用。
// 名称：_INIT_65
// 地址：0x26a48
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_65(void)

{
  __trans_list_add(0,"unspec",&DAT_00072998);
  __trans_list_add(0xfc,"compat",&DAT_00072998);
  __trans_list_add(0xfd,"default",&DAT_00072998);
  __trans_list_add(0xfe,&DAT_0005a1dc,&DAT_00072998);
  __trans_list_add(0xff,"local",&DAT_00072998);
  return;
}
