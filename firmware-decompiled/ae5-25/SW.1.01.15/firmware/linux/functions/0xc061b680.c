// 功能：释放 skb 的数据头缓冲区：若分片来自 page_frag 则由 __free_page_frag 归还，否则用 kfree 释放 head 指针。
// 名称：skb_free_head
// 地址：0xc061b680
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_free_head(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x62) << 0x1a) < 0) {
    __free_page_frag();
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0xa4));
  return;
}
