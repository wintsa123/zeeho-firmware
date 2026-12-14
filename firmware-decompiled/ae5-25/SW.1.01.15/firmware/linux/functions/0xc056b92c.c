// 功能：图形驱动系统接口依据地址类型选择 kfree 或 vfree。
// 名称：gckOS_FreeMemory
// 地址：0xc056b92c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_FreeMemory(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_2 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= param_2) {
    vfree(param_2);
  }
  else {
    kfree();
  }
  piVar2 = (int *)(param_1 + 0x4c);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + -1;
  return 0;
}
