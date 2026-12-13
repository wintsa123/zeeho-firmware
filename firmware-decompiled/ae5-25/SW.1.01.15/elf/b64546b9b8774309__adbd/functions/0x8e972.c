// 功能：功能未能确认；通过 *param_1 + 0x28 处的函数指针间接调用。
// 名称：FUN_0008e972
// 地址：0x8e972
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008e972(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0x28) != 0) {
      (**(code **)(*param_1 + 0x28))(param_1);
    }
    FUN_0002a054(param_1);
  }
  return;
}
