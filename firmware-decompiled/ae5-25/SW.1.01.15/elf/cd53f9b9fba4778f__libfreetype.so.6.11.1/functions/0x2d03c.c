// 功能：功能未能确认。
// 名称：FUN_0002d03c
// 地址：0x2d03c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002d03c(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
    *piVar1 = 0x82;
  }
  return;
}
