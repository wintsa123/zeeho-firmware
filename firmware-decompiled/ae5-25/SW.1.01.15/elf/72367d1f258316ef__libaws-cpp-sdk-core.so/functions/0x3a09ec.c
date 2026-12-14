// 功能：调用器：取捕获上下文（3a22e8/3a2d80+3a2d98）并调用 39b9f0，构造无响应体的空 JsonValue 结果。
// 名称：FUN_003a09ec
// 地址：0x3a09ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a09ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a22e8(param_2);
  FUN_0039b9f0(param_1,uVar1);
  return param_1;
}
