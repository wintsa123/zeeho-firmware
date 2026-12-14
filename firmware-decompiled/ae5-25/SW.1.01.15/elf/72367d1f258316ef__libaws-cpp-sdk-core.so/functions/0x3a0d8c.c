// 功能：调用器：取捕获上下文（3a25cc/3a2e70+3a2e88）并调用 39c2c0，生成空 JSON 结果。
// 名称：FUN_003a0d8c
// 地址：0x3a0d8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0d8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a25cc(param_2);
  FUN_0039c2c0(param_1,uVar1);
  return param_1;
}
