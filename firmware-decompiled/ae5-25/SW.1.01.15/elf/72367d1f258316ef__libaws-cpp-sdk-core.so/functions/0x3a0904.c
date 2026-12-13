// 功能：功能未能确认；函数体调用了 FUN_003a2232、FUN_0039b932。
// 名称：FUN_003a0904
// 地址：0x3a0904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0904(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2232(param_2);
  FUN_0039b932(param_1,uVar1);
  return param_1;
}
