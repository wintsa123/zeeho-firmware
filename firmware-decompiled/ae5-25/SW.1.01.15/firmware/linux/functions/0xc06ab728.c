// 功能：功能未能确认；可见对 ndisc_recv_ns、kfree_skb 的调用。
// 名称：pndisc_redo
// 地址：0xc06ab728
// 组件：Linux
// 反编译器：Ghidra 12.2

void pndisc_redo(undefined4 param_1)

{
  ndisc_recv_ns();
  kfree_skb(param_1);
  return;
}
