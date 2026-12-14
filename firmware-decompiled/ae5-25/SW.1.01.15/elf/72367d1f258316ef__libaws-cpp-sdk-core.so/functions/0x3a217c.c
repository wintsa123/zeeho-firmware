// 功能：从 JSON Outcome 转换回调（39b90c）捕获区取上下文指针，经 3a2d08/3a2d20 两段访问。
// 名称：FUN_003a217c
// 地址：0x3a217c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a217c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2cc2(param_1);
  uVar1 = FUN_003a2cda(uVar1);
  return uVar1;
}
