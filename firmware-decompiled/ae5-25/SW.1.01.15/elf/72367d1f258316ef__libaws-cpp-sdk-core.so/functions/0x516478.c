// 功能：功能未能确认；函数体调用了 FUN_004fbfd8。
// 名称：FUN_00516478
// 地址：0x516478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00516478(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = FUN_004fbfd8(param_1,param_2,param_3);
  return -((uVar1 ^ 1) & 0xff);
}
