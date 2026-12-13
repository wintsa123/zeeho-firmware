// 功能：功能未能确认；函数体调用了 FUN_003a217c、FUN_0039b90c。
// 名称：FUN_003a081c
// 地址：0x3a081c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a081c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a217c(param_2);
  FUN_0039b90c(param_1,uVar1);
  return param_1;
}
