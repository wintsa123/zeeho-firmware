// 功能：从 XML Outcome 转换回调（39d720）捕获区取上下文指针，经 3a2eac/3a2ec4 两段访问。
// 名称：FUN_003a2682
// 地址：0x3a2682
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a2682(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2eac(param_1);
  uVar1 = FUN_003a2ec4(uVar1);
  return uVar1;
}
