// 功能：功能未能确认；可见对 skb_release_all、kmem_cache_free_bulk 的调用。
// 名称：__kfree_skb_defer
// 地址：0xc061fcbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfree_skb_defer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  skb_release_all();
  iVar2 = DAT_c082e1c0 + 1;
  iVar1 = DAT_c082e1c0 * 4;
  DAT_c082e1c0 = iVar2;
  *(undefined4 *)(&DAT_c082e1c4 + iVar1) = param_1;
  if (iVar2 == 0x40) {
    kmem_cache_free_bulk(DAT_c0800e14,0x40,&DAT_c082e1c4,&DAT_c0800e14,param_4);
    DAT_c082e1c0 = 0;
    return;
  }
  return;
}
