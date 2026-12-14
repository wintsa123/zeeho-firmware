// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a5fd0，操作全局量 PTR_FUN_001a786c_1_00271dd4，读写参数对象字段，返回处理结果。
// 名称：FUN_001a786c
// 地址：0x1a786c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a786c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001a786c_1_00271dd4;
  FUN_001a5fd0(param_1);
  return param_1;
}
