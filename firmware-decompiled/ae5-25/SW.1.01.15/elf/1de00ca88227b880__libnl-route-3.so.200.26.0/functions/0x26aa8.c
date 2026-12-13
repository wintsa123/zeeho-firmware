// 功能：功能未能确认；可见对 __trans_list_add 的调用。
// 名称：_INIT_66
// 地址：0x26aa8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_66(void)

{
  __trans_list_add(0,"unspec",&DAT_000729a0);
  __trans_list_add(1,"redirect",&DAT_000729a0);
  __trans_list_add(2,"kernel",&DAT_000729a0);
  __trans_list_add(3,&DAT_0005a1ec,&DAT_000729a0);
  __trans_list_add(4,"static",&DAT_000729a0);
  return;
}
