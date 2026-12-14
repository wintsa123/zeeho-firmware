// 功能：销毁 STS Web Identity 提供者上下文：释放三个字符串，连接为空时走完整销毁 0x41b90e，否则调用连接关闭回调（vtable +4）。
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
