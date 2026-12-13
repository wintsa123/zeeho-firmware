// 功能：功能未能确认；函数体调用了 FUN_003a2e20、FUN_003a2e38。
// 名称：FUN_003a2510
// 地址：0x3a2510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2510(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2e20(param_1);
  uVar1 = FUN_003a2e38(uVar1);
  return uVar1;
}
