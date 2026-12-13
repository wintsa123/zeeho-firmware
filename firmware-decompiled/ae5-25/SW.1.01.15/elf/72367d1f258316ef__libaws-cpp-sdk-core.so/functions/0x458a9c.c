// 功能：功能未能确认；通过 param_1 + 8 处的函数指针间接调用。
// 名称：FUN_00458a9c
// 地址：0x458a9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00458a9c(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(param_1 + 8))(param_1);
  }
  return;
}
