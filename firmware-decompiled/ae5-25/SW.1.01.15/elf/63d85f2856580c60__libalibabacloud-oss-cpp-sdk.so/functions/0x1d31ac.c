// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cea42，操作全局量 DAT_00272244，读写参数对象字段，返回处理结果。
// 名称：FUN_001d31ac
// 地址：0x1d31ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d31ac(undefined4 *param_1)

{
  *param_1 = &DAT_00272244;
  FUN_001cea42(param_1 + 4);
  FUN_001cea42(param_1 + 1);
  return param_1;
}
