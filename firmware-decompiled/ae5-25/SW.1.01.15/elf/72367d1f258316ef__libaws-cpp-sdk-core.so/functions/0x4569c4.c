// 功能：功能未能确认；通过 param_5 + 0x164 处的函数指针间接调用。
// 名称：FUN_004569c4
// 地址：0x4569c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004569c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  if (*(int *)(param_5 + 0x164) != 0) {
    (**(code **)(param_5 + 0x164))(param_1,param_2,param_3,param_4,*(undefined4 *)(param_5 + 400));
  }
  return;
}
