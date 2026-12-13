// 功能：返回表达式 (int)param_1 + (*param_1 + 3U & 0xfffffffc) 的值。
// 名称：nlmsg_tail
// 地址：0x1b7ac
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_tail(int *param_1)

{
  return (int)param_1 + (*param_1 + 3U & 0xfffffffc);
}
