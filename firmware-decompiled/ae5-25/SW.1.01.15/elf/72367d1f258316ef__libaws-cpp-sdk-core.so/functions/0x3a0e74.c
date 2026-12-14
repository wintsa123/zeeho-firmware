// 功能：调用器：取捕获上下文（3a2682/3a2eac+3a2ec4）并调用 39d720，把 HTTP Outcome 搬入 AmazonWebServiceResult<XmlDocument>。
// 名称：FUN_003a0e74
// 地址：0x3a0e74
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0e74(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2682(param_2);
  FUN_0039d720(param_1,uVar1);
  return param_1;
}
