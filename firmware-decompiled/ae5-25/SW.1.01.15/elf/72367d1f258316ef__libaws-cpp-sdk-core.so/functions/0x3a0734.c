// 功能：功能未能确认；函数体调用了 FUN_003a20c0、FUN_0039837c。
// 名称：FUN_003a0734
// 地址：0x3a0734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0734(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a20c0(param_2);
  FUN_0039837c(param_1,uVar1);
  return param_1;
}
