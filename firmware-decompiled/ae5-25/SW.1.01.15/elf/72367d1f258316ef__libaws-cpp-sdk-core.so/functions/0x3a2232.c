// 功能：功能未能确认；函数体调用了 FUN_003a2d08、FUN_003a2d20。
// 名称：FUN_003a2232
// 地址：0x3a2232
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2232(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d08(param_1);
  uVar1 = FUN_003a2d20(uVar1);
  return uVar1;
}
