// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_M_empty，返回处理结果。
// 名称：FUN_0017f01a
// 地址：0x17f01a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

byte FUN_0017f01a(_Function_base *param_1)

{
  byte bVar1;

  bVar1 = std::_Function_base::_M_empty(param_1);
  return bVar1 ^ 1;
}
