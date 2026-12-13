// 功能：功能未能确认；可见对 aws_string_destroy 的调用。
// 名称：FUN_0041b8b4
// 地址：0x41b8b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041b8b4(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    aws_string_destroy(piVar1[2]);
    aws_string_destroy(piVar1[3]);
    aws_string_destroy(piVar1[4]);
    if (*piVar1 == 0) {
      FUN_0041b90e(param_1);
    }
    else {
      (**(code **)(piVar1[1] + 4))(*piVar1);
    }
  }
  return;
}
