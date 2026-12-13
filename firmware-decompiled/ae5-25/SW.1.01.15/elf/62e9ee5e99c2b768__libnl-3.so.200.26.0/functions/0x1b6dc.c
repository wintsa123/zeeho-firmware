// 功能：功能未能确认；可见对 nlmsg_size 的调用。
// 名称：nlmsg_total_size
// 地址：0x1b6dc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nlmsg_total_size(void)

{
  int iVar1;

  iVar1 = nlmsg_size();
  return iVar1 + 3U & 0xfffffffc;
}
