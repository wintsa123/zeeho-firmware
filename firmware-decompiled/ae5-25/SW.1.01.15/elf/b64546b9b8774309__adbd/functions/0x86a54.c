// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00086a54
// 地址：0x86a54
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00086a54(int *param_1)

{
  if (*(int *)(*param_1 + 0xc) != 0) {
    (**(code **)(*param_1 + 0xc))(param_1);
  }
  *(int *)(*param_1 + 0x10) = *(int *)(*param_1 + 0x10) + -1;
  FUN_0002a054(param_1[1]);
  FUN_0002a054(param_1[2]);
  FUN_0002a054(param_1);
  return;
}
