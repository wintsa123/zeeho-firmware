// 功能：分配 struct sock 内存：协议提供 slab 缓存时用 kmem_cache_alloc，否则 __kmalloc；按需要清零，try_module_get 取模块引用，初始化 sk_dst_cache，失败释放内存。
// 名称：sk_prot_alloc.constprop.0
// 地址：0xc06198b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_prot_alloc_constprop_0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    iVar1 = __kmalloc(*(undefined4 *)(param_1 + 0x80));
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = try_module_get(*(undefined4 *)(param_1 + 0x98));
    if (iVar3 == 0) {
      kfree(iVar1);
      return 0;
    }
  }
  else {
    iVar1 = kmem_cache_alloc(iVar3,param_2 & 0xffff7fff,param_3,param_4,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    if (((int)(param_2 << 0x10) < 0) &&
       (iVar2 = *(int *)(param_1 + 0x80), __memzero(iVar1,0x54), iVar2 != 0x58)) {
      __memzero(iVar1 + 0x58);
    }
    iVar2 = try_module_get(*(undefined4 *)(param_1 + 0x98));
    if (iVar2 == 0) {
      kmem_cache_free(iVar3,iVar1);
      return 0;
    }
  }
  *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
  return iVar1;
}
