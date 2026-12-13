// 功能：功能未能确认；可见对 nl_recvmsgs_report 的调用。
// 名称：nl_recvmsgs
// 地址：0x1d5b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nl_recvmsgs(void)

{
  uint uVar1;

  uVar1 = nl_recvmsgs_report();
  return uVar1 & (int)uVar1 >> 0x1f;
}
