// 功能：调用器：取捕获上下文（3a28a4/3a2f60+3a2f78）并调用 39deee，从响应流创建 XML 文档并构建结果。
// 名称：FUN_003a112c
// 地址：0x3a112c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a112c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a28a4(param_2);
  FUN_0039deee(param_1,uVar1);
  return param_1;
}
