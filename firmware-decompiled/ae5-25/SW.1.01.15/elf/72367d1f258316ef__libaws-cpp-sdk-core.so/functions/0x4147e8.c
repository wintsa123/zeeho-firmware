// 功能：功能未能确认；通过 piVar1[2] + 4 处的函数指针间接调用。
// 名称：FUN_004147e8
// 地址：0x4147e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004147e8(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      FUN_00414824(param_1);
    }
    else {
      (**(code **)(piVar1[2] + 4))(*piVar1);
    }
  }
  return;
}
