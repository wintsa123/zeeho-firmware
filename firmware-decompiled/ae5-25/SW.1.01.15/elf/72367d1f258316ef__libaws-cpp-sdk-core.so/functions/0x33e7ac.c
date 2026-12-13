// 功能：功能未能确认；可见对 Aws::Utils::IsValidDnsLabel 的调用。
// 名称：FUN_0033e7ac
// 地址：0x33e7ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0033e7ac(undefined4 param_1,string *param_2)

{
  byte bVar1;

  bVar1 = Aws::Utils::IsValidDnsLabel(param_2);
  return bVar1 ^ 1;
}
