// 功能：功能未能确认；函数体调用了 FUN_003a0616、FUN_003a1fba。
// 名称：FUN_003a062c
// 地址：0x3a062c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a062c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a0616(param_2);
  FUN_003a1fba(param_1,uVar1);
  return;
}
