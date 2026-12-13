// 功能：功能未能确认；可见对 set_primary_fwnode、set_secondary_fwnode 的调用。
// 名称：device_remove_properties
// 地址：0xc05881f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_remove_properties(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(param_1 + 0xfc);
  if (piVar1 != (int *)0x0) {
    if (((piVar1 < (int *)0xfffff001) && (*piVar1 == 4)) &&
       (piVar2 = piVar1 + -1, piVar2 != (int *)0x0)) {
      set_primary_fwnode(param_1,0);
    }
    else {
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return;
      }
      if ((int *)0xfffff000 < piVar1) {
        return;
      }
      if (*piVar1 != 4) {
        return;
      }
      piVar2 = piVar1 + -1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      if (piVar1[-1] == param_1) {
        set_secondary_fwnode(param_1,0);
      }
    }
    if (*piVar2 == param_1) {
      pset_free_set(piVar2);
      return;
    }
  }
  return;
}
