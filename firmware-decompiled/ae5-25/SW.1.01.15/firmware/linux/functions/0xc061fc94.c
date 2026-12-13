// 功能：功能未能确认；可见对 kmem_cache_free_bulk 的调用。
// 名称：__kfree_skb_flush
// 地址：0xc061fc94
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfree_skb_flush(void)

{
  if (DAT_c082e1c0 == 0) {
    return;
  }
  kmem_cache_free_bulk(DAT_c0800e14,DAT_c082e1c0,&DAT_c082e1c4);
  DAT_c082e1c0 = 0;
  return;
}
