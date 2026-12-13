// 功能：复制 semundo。
// 名称：copy_semundo
// 地址：0xc04fdf24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 copy_semundo(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uStack_10;

  if ((param_1 & 0x40000) == 0) {
    *(undefined4 *)(param_2 + 800) = 0;
  }
  else {
    piVar2 = *(int **)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 800);
    if (piVar2 == (int *)0x0) {
      uStack_10 = param_4;
      piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar2 == (int *)0x0) {
        return 0xfffffff4;
      }
      *piVar2 = 1;
      piVar2[1] = (int)(piVar2 + 1);
      piVar2[2] = (int)(piVar2 + 1);
      *(int **)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 800) = piVar2;
    }
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    *(int **)(param_2 + 800) = piVar2;
  }
  return 0;
}
