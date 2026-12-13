// 功能：功能未能确认；可见对 kfree、kmem_cache_free 的调用。
// 名称：__kmem_cache_free_bulk
// 地址：0xc0476ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kmem_cache_free_bulk(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    return;
  }
  iVar2 = 0;
  do {
    while (param_1 == 0) {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      kfree(*(undefined4 *)(param_3 + iVar1));
      if (param_2 == iVar2) {
        return;
      }
    }
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    kmem_cache_free(param_1,*(undefined4 *)(param_3 + iVar1));
  } while (param_2 != iVar2);
  return;
}
