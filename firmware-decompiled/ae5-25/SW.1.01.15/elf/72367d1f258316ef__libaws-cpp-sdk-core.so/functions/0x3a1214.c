// 功能：调用器：取捕获上下文（3a295a/3a2f9c+3a2fb4）并调用 39dfaa，生成空 XML 结果。
// 名称：FUN_003a1214
// 地址：0x3a1214
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1214(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a295a(param_2);
  FUN_0039dfaa(param_1,uVar1);
  return param_1;
}
