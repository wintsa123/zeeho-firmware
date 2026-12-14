// 功能：调用器：取捕获上下文（3a27ee/3a2f24+3a2f3c）并调用 39dec8，把 HTTP Outcome 转为 XML 结果。
// 名称：FUN_003a1044
// 地址：0x3a1044
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a1044(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a27ee(param_2);
  FUN_0039dec8(param_1,uVar1);
  return param_1;
}
