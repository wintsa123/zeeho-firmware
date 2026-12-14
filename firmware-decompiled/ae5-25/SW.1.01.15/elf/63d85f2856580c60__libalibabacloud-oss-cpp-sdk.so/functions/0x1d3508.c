// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3620、FUN_001d35f0、FUN_001d2bcc，操作全局量 PTR_FUN_001d3508_1_00271f98，读写参数对象字段，返回处理结果。
// 名称：FUN_001d3508
// 地址：0x1d3508
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3508(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3508_1_00271f98;
  FUN_001d3620(param_1 + 0x34);
  FUN_001d35f0(param_1 + 2);
  FUN_001d2bcc(param_1);
  return param_1;
}
