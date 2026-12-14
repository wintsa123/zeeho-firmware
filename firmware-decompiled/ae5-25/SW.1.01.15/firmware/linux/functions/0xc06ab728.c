// 功能：代理 NDISC 邻居请求的重做处理：重新调用 ndisc_recv_ns 处理并释放 skb。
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
