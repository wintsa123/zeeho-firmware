// 功能：功能未能确认；FUSE的申请路径（__fuse_request_alloc），调用 kmem_cache_alloc、__kmalloc、kmem_cache_free。
// 名称：__fuse_request_alloc
// 地址：0xc04de8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fuse_request_alloc(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = kmem_cache_alloc(_DAT_c0845d38);
  if (iVar1 != 0) {
    if (param_1 < 2) {
      iVar2 = iVar1 + 0xec;
      iVar3 = iVar1 + 0xf0;
    }
    else {
      iVar2 = __kmalloc(param_1 << 2,param_2);
      iVar3 = __kmalloc(param_1 << 3,param_2);
    }
    if (iVar3 == 0 || iVar2 == 0) {
      kfree(iVar2);
      kfree(iVar3);
      kmem_cache_free(_DAT_c0845d38,iVar1);
      return 0;
    }
    fuse_request_init(iVar1,iVar2,iVar3,param_1);
  }
  return iVar1;
}
