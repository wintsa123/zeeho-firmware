// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：rtnl_link_set_qdisc
// 地址：0x2e55c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_qdisc(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x6c),param_2,0x1f);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
