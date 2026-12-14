// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aadf4，操作全局量 PTR_FUN_0020a838_1_002722b4，读写参数对象字段，返回处理结果。
// 名称：FUN_0020a838
// 地址：0x20a838
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0020a838(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0020a838_1_002722b4;
  FUN_001aadf4(param_1);
  return param_1;
}
