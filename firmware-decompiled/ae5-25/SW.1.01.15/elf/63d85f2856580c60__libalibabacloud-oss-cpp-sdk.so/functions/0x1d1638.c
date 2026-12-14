// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d1730、FUN_001d3bb0、FUN_001d3af0、FUN_001d3a30、FUN_001d3970，操作全局量 PTR_LAB_001d2e6e_1_00271fd4，读写参数对象字段，返回处理结果。
// 名称：FUN_001d1638
// 地址：0x1d1638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d1638(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001d2e6e_1_00271fd4;
  FUN_001d1730(param_1);
  FUN_001d3bb0(param_1 + 0x5d);
  FUN_001d3af0(param_1 + 0x4a);
  FUN_001d3a30(param_1 + 0x37);
  FUN_001d3970(param_1 + 0x24);
  FUN_001d38e2(param_1 + 0x17);
  FUN_001cea42(param_1 + 0x10);
  FUN_001cf7a4(param_1);
  return param_1;
}
