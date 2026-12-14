// 功能：从 JSON Outcome 转换回调（39c174）捕获区取上下文指针，经 3a2dbc/3a2dd4 两段访问。
// 名称：FUN_003a239e
// 地址：0x3a239e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a239e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2d94(param_1);
  uVar1 = FUN_003a2dac(uVar1);
  return uVar1;
}
