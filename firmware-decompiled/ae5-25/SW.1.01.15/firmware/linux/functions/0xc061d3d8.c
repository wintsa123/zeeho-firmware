// 功能：功能未能确认；可见对 skb_release_all、kfree_skbmem 的调用。
// 名称：kfree_skb_partial
// 地址：0xc061d3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kfree_skb_partial(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    skb_release_all();
    kfree_skbmem(param_1);
    return;
  }
  skb_release_head_state();
  kmem_cache_free(DAT_c0800e14,param_1);
  return;
}
