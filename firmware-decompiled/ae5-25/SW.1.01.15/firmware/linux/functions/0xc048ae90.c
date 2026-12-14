// 功能：按 kmem_cache 分配一个对象：gfp 掩码处理，先查 CPU 快速 freelist，为空走 cache_alloc_refill；带 GFP_ZERO 时清零，并可能执行 ctor
// 名称：kmem_cache_alloc
// 地址：0xc048ae90
// 组件：Linux
// 反编译器：Ghidra 12.2

int kmem_cache_alloc(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;

  param_2 = DAT_c08008f0 & param_2;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  disableIRQinterrupts();
  piVar1 = (int *)*param_1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = cache_alloc_refill(param_1,param_2);
  }
  else {
    piVar1[3] = 1;
    *piVar1 = iVar2 + -1;
    iVar2 = piVar1[iVar2 + 3];
  }
  HintPreloadData(iVar2);
  if ((int)(param_2 << 0x10) < 0) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1[0x14] != 0) {
      __memzero();
    }
  }
  return iVar2;
}
