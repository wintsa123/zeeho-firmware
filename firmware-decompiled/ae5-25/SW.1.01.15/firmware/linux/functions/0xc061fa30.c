// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：__alloc_skb_head
// 地址：0xc061fa30
// 组件：Linux
// 反编译器：Ghidra 12.2

int __alloc_skb_head(uint param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(DAT_c0800e14,param_1 & 0xfffffffe);
  if (iVar1 != 0) {
    __memzero(iVar1,0x9c);
    *(undefined4 *)(iVar1 + 0xa4) = 0;
    *(undefined4 *)(iVar1 + 0xac) = 0xb8;
    *(undefined4 *)(iVar1 + 0xb0) = 1;
    *(undefined2 *)(iVar1 + 0x9a) = 0xffff;
  }
  return iVar1;
}
