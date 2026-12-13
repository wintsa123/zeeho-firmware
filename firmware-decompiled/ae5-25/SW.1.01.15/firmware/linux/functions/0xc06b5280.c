// 功能：功能未能确认；可见对 kfree、kfree_skb 的调用。
// 名称：tcp_v6_reqsk_destructor
// 地址：0xc06b5280
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_reqsk_destructor(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xb0));
  kfree_skb(*(undefined4 *)(param_1 + 0xb4));
  return;
}
