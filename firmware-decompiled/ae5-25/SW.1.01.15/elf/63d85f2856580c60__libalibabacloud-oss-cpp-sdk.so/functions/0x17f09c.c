// 功能：功能未能确认；可见对 std::_Function_base::_M_empty 的调用。
// 名称：FUN_0017f09c
// 地址：0x17f09c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

byte FUN_0017f09c(_Function_base *param_1)

{
  byte bVar1;

  bVar1 = std::_Function_base::_M_empty(param_1);
  return bVar1 ^ 1;
}
