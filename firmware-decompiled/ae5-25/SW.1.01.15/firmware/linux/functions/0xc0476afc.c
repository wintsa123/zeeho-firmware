// 功能：功能未能确认；可见对 kmem_cache_alloc、__kmem_cache_free_bulk 的调用。
// 名称：__kmem_cache_alloc_bulk
// 地址：0xc0476afc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kmem_cache_alloc_bulk(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_3 != 0) {
    piVar3 = (int *)(param_4 + -4);
    iVar2 = 0;
    do {
      iVar1 = kmem_cache_alloc(param_1,param_2);
      piVar3 = piVar3 + 1;
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        __kmem_cache_free_bulk(param_1,iVar2,param_4);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (param_3 != iVar2);
  }
  return param_3;
}
