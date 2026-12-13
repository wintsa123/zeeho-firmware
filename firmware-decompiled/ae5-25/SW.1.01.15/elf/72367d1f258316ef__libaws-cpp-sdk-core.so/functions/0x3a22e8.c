// 功能：功能未能确认；函数体调用了 FUN_003a2d4e、FUN_003a2d66。
// 名称：FUN_003a22e8
// 地址：0x3a22e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a22e8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d4e(param_1);
  uVar1 = FUN_003a2d66(uVar1);
  return uVar1;
}
