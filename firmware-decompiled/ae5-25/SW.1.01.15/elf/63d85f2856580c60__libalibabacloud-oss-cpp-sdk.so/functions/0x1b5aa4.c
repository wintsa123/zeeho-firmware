// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001929cc，操作全局量 PTR_FUN_00213d88_1_002734f4，读写参数对象字段，返回处理结果。
// 名称：FUN_001b5aa4
// 地址：0x1b5aa4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001b5aa4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00213d88_1_002734f4;
  FUN_001929cc(param_1);
  return param_1;
}
