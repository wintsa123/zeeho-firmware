// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4150、FUN_001c3e24，操作全局量 PTR_FUN_001ce9c4_1_00271f48，读写参数对象字段，返回处理结果。
// 名称：FUN_001ce9c4
// 地址：0x1ce9c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ce9c4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ce9c4_1_00271f48;
  FUN_001c4150(param_1 + 2);
  FUN_001c3e24(param_1);
  return param_1;
}
