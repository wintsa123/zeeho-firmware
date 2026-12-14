// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2aac，操作全局量 PTR_LAB_001d2e6e_1_0027360c，读写参数对象字段，返回处理结果。
// 名称：FUN_001cf740
// 地址：0x1cf740
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001cf740(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_001d2e6e_1_0027360c;
  param_1[1] = param_2;
  param_1[2] = 0;
  FUN_001d2aac(param_1 + 3);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}
