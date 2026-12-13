// 功能：通过过程链接表转发对 nlmsg_free 的调用。
// 名称：nlmsg_free
// 地址：0x11a8c
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_free(void)

{
  nlmsg_free();
  return;
}
