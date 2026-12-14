// 功能：调用器：取捕获上下文（3a2232/3a2d44+3a2d5c）并调用 39b932，从 HTTP 响应流解析 JSON 并生成结果。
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
