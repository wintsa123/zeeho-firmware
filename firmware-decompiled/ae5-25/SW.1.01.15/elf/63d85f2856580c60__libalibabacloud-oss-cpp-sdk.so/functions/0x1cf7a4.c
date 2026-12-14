// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf8d8、FUN_001cf90c、FUN_001cea42，操作全局量 PTR_LAB_001d2e6e_1_0027360c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001cf7a4
// 地址：0x1cf7a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001cf7a4(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_001d2e6e_1_0027360c;
  FUN_001cf8d8(param_1);
  if (param_1[2] != 0) {
    FUN_001cf90c(param_1[2],param_1);
  }
  FUN_001cea42(param_1 + 3);
  return param_1;
}
