// 功能：功能未能确认；函数体调用了 FUN_000c92da。
// 名称：FUN_000c9a8c
// 地址：0xc9a8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9a8c(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(param_1 + 0xf48);
  piVar2 = (int *)**(int **)(param_1 + 0xf48);
  while (piVar1 != (int *)(param_1 + 0xf48)) {
    FUN_000c92da(param_1);
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  return;
}
