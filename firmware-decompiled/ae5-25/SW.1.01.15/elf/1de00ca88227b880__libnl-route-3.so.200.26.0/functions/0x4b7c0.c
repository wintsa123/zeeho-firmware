// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：rtnl_rule_set_ipproto
// 地址：0x4b7c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_rule_set_ipproto(int param_1,int param_2)

{
  *(char *)(param_1 + 0x2d) = (char)param_2;
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffeffff;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return 0;
}
