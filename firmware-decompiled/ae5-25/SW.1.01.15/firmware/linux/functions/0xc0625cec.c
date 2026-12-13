// 功能：功能未能确认；可见对 dst_release、kmem_cache_free 的调用。
// 名称：napi_skb_free_stolen_head
// 地址：0xc0625cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_skb_free_stolen_head(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x48);
  if (uVar1 != 0) {
    if (-1 < (int)(uVar1 << 0x1f)) {
      dst_release(uVar1 & 0xfffffffe);
      *(undefined4 *)(param_1 + 0x48) = 0;
      kmem_cache_free(DAT_c0800e14);
      return;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  kmem_cache_free(DAT_c0800e14);
  return;
}
