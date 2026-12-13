// 功能：功能未能确认；可见对 d_lookup、d_invalidate 的调用。
// 名称：lookup_dcache
// 地址：0xc04995c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * lookup_dcache(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)d_lookup(param_2,param_1,param_3,param_1,param_4);
  if ((piVar1 != (int *)0x0) && (*piVar1 << 0x1d < 0)) {
    piVar2 = (int *)(**(code **)piVar1[0x16])(piVar1,param_3);
    if ((int)piVar2 < 1) {
      if (piVar2 == (int *)0x0) {
        d_invalidate(piVar1);
      }
      dput(piVar1);
      piVar1 = piVar2;
    }
  }
  return piVar1;
}
