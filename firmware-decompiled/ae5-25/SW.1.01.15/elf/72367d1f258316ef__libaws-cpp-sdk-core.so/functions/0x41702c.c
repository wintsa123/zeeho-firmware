// 功能：功能未能确认；通过 param_3 + 8 处的函数指针间接调用。
// 名称：FUN_0041702c
// 地址：0x41702c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041702c(undefined4 param_1,undefined4 param_2,int param_3)

{
  (**(code **)(param_3 + 8))(param_1,param_2,*(undefined4 *)(param_3 + 0x1c));
  FUN_00416f80(param_3);
  return;
}
