// 功能：功能未能确认；可见对 strlen、kmem_cache_alloc 的调用。
// 名称：getname_kernel
// 地址：0xc049bc98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * getname_kernel(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  int *piVar3;
  int *__dest;
  uint __n;

  sVar1 = strlen(param_1);
  piVar2 = (int *)kmem_cache_alloc(DAT_c08009b8,0x24000c0);
  if (piVar2 == (int *)0x0) {
    return (int *)&DAT_fffffff4;
  }
  __n = sVar1 + 1;
  if (__n < 0xff1) {
    *piVar2 = (int)(piVar2 + 4);
    __dest = piVar2 + 4;
    piVar3 = piVar2;
  }
  else {
    if (0x1000 < __n) {
      kmem_cache_free(DAT_c08009b8,piVar2);
      return (int *)0xffffffdc;
    }
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (piVar3 == (int *)0x0) {
      kmem_cache_free(DAT_c08009b8,piVar2);
      return (int *)&DAT_fffffff4;
    }
    *piVar3 = (int)piVar2;
    __dest = piVar2;
  }
  mmiocpy(__dest,param_1,__n);
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 1;
  return piVar3;
}
