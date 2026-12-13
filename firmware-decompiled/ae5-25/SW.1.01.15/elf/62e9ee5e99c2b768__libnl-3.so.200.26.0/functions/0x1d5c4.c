// 功能：将调用转交给 nl_recvmsgs。
// 名称：nl_recvmsgs_default
// 地址：0x1d5c4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_recvmsgs_default(int param_1)

{
  nl_recvmsgs(param_1,*(undefined4 *)(param_1 + 0x2c));
  return;
}
