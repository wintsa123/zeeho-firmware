// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xd2 处的操作。
// 名称：rtnl_cls_set_protocol
// 地址：0x29dc4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_set_protocol(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd2) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
