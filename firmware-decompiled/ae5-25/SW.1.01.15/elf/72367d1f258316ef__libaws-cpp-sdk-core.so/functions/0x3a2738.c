// 功能：从 XML 流解析回调（39d746）捕获区取上下文指针，经 3a2ee8/3a2f00 两段访问。
// 名称：FUN_003a2738
// 地址：0x3a2738
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2738(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2ef2(param_1);
  uVar1 = FUN_003a2f0a(uVar1);
  return uVar1;
}
