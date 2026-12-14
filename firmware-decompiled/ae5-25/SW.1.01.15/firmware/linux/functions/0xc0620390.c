// 功能：释放已接收的数据报 skb：consume_skb 释放 skb，并检查 socket 内存计费超限时调用 __sk_mem_reclaim 回收内存。
// 名称：skb_free_datagram
// 地址：0xc0620390
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_free_datagram(int param_1,undefined4 param_2)

{
  consume_skb(param_2);
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) || (*(int *)(param_1 + 0x98) < 0x1001)) {
    return;
  }
  __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
  return;
}
