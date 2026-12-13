// 功能：功能未能确认；函数体调用了 FUN_0008dc06、FUN_0002a054。
// 名称：FUN_000671fc
// 地址：0x671fc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000671fc(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_0008dc06(*piVar1);
    }
    FUN_0002a054(piVar1);
  }
  return;
}
