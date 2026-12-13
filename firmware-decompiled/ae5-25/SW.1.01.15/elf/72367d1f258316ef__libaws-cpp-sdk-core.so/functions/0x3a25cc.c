// 功能：功能未能确认；函数体调用了 FUN_003a2e66、FUN_003a2e7e。
// 名称：FUN_003a25cc
// 地址：0x3a25cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a25cc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2e66(param_1);
  uVar1 = FUN_003a2e7e(uVar1);
  return uVar1;
}
