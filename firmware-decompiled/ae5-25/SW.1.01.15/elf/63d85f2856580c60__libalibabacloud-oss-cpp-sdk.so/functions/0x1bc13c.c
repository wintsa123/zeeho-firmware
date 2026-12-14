// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_001bc13c
// 地址：0x1bc13c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bc13c(undefined4 *param_1,undefined4 param_2,int param_3,byte param_4)

{
  *param_1 = param_2;
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfc | param_4 & 3;
  param_1[1] = param_1[1] & 3 | param_3 << 2;
  return param_1;
}
