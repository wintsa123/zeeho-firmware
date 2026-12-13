// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0008a1b8
// 地址：0x8a1b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008a1b8(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    return;
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    (*xmlFree)(param_1);
    return;
  }
  if (*piVar1 != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(piVar1);
  (*xmlFree)(param_1);
  return;
}
