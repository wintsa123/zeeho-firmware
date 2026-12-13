// 功能：功能未能确认；可见对 __free_page_frag、kfree 的调用。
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
