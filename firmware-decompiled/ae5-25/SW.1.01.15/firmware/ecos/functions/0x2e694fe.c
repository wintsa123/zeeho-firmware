// 功能：功能未能确认。
// 名称：FUN_ram_02e694fe
// 地址：0x2e694fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e694fe(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == piVar1) {
      *param_1 = 0;
      return;
    }
    piVar2[1] = piVar1[1];
    *(int **)piVar1[1] = piVar2;
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    *param_1 = (int)piVar2;
  }
  return;
}
