// 功能：返回表达式 *(int *)(param_1 + -0x10) + -0x14 的值。
// 名称：genlmsg_len
// 地址：0x1268c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genlmsg_len(int param_1)

{
  return *(int *)(param_1 + -0x10) + -0x14;
}
