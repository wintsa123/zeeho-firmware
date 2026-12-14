// 功能：调用器：取捕获上下文并调用 39748c，通过虚表 +0x14 把请求与响应参数转发给实际处理方。
// 名称：FUN_003a0484
// 地址：0x3a0484
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a0484(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1e64(param_1);
  uVar1 = FUN_0039748c(uVar1);
  return uVar1;
}
