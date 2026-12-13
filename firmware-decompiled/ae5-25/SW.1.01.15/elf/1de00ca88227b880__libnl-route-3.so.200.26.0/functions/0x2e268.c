// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：rtnl_link_set_name
// 地址：0x2e268
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_name(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x28),param_2,0xf);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x400;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
