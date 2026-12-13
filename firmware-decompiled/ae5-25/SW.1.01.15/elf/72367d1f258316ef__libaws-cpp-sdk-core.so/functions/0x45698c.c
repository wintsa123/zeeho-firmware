// 功能：功能未能确认；通过 param_4 + 0x15c 处的函数指针间接调用。
// 名称：FUN_0045698c
// 地址：0x45698c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045698c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (*(int *)(param_4 + 0x15c) != 0) {
    (**(code **)(param_4 + 0x15c))(param_1,param_2,param_3,*(undefined4 *)(param_4 + 400));
  }
  return;
}
