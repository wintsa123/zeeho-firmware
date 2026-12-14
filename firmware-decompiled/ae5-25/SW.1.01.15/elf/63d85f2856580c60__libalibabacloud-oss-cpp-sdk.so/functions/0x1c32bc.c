// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0027354c，读写参数对象字段，返回处理结果。
// 名称：FUN_001c32bc
// 地址：0x1c32bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c32bc(undefined4 *param_1)

{
  *param_1 = &DAT_0027354c;
  param_1[1] = 0;
  return param_1;
}
