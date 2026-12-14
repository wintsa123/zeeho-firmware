// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0005f908
// 地址：0x5f908
// 组件：gocsdk
// 反编译器：Ghidra 12.2

float FUN_0005f908(float *param_1,float *param_2)

{
  return param_1[1] * param_2[1] + *param_1 * *param_2 + param_1[2] * param_2[2];
}
