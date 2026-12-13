// 功能：功能未能确认。
// 名称：FUN_0008a340
// 地址：0x8a340
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008a340(int param_1)

{
  int *piVar1;

  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(piVar1);
  }
  (*xmlFree)(param_1);
  return;
}
