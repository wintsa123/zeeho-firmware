// 功能：普通 kmalloc：大小上限校验后由 kmalloc_slab 定位缓存，先走 CPU 快速分配路径，失败调用 cache_alloc_refill，GFP_ZERO 清零
// 名称：__kmalloc
// 地址：0xc048aef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __kmalloc(uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (0x400000 < param_1) {
    return (int *)0x0;
  }
  piVar1 = (int *)kmalloc_slab();
  piVar2 = piVar1;
  if (&DAT_00000010 < piVar1) {
    param_2 = param_2 & DAT_c08008f0;
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    disableIRQinterrupts();
    piVar2 = (int *)*piVar1;
    iVar3 = *piVar2;
    if (iVar3 == 0) {
      piVar2 = (int *)cache_alloc_refill(piVar1,param_2);
    }
    else {
      piVar2[3] = 1;
      *piVar2 = iVar3 + -1;
      piVar2 = (int *)piVar2[iVar3 + 3];
    }
    HintPreloadData(piVar2);
    if ((int)(param_2 << 0x10) < 0) {
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      if (piVar1[0x14] != 0) {
        __memzero();
      }
    }
  }
  return piVar2;
}
