// 功能：释放 anon_vma 引用：refcount 递减至 0 时释放该 anon_vma 对象；若它是子 anon_vma 且根 anon_vma 引用也归零则一并释放 root。
// 名称：__put_anon_vma
// 地址：0xc0481f14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __put_anon_vma(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (piVar4[1] != 0) {
    down_write(piVar4 + 1);
    up_write(*param_1 + 4);
  }
  kmem_cache_free(_DAT_c0842514,param_1);
  if (param_1 != piVar4) {
    piVar3 = piVar4 + 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      if (*(int *)(*piVar4 + 4) == 0) {
        kmem_cache_free(_DAT_c0842514,piVar4);
        return;
      }
      down_write(*piVar4 + 4);
      up_write(*piVar4 + 4);
      kmem_cache_free(_DAT_c0842514,piVar4);
      return;
    }
  }
  return;
}
