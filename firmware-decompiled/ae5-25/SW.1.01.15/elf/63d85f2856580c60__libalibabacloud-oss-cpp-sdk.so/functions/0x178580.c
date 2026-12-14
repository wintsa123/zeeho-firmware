// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178d3a、FUN_00178d50，返回处理结果。
// 名称：FUN_00178580
// 地址：0x178580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00178580(undefined4 param_1,undefined4 param_2)

{
  FUN_00178d3a(param_2);
  FUN_00178d50(param_1);
  return param_1;
}
