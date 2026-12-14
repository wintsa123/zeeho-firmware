// 功能：从空 XML 结果回调（39dfaa）捕获区取上下文指针，经 3a2f9c/3a2fb4 两段访问。
// 名称：FUN_003a295a
// 地址：0x3a295a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a295a(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2fc4(param_1);
  uVar1 = FUN_003a2fdc(uVar1);
  return uVar1;
}
