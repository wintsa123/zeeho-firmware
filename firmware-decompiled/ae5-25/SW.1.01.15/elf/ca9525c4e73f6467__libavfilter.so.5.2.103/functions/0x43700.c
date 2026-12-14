// 功能：实现 avfilter_mul_matrix：处理相关业务逻辑；读写参数对象字段。
// 名称：avfilter_mul_matrix
// 地址：0x43700
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_mul_matrix(float param_1,float *param_2,float *param_3)

{
  *param_3 = *param_2 * param_1;
  param_3[1] = param_2[1] * param_1;
  param_3[2] = param_2[2] * param_1;
  param_3[3] = param_2[3] * param_1;
  param_3[4] = param_2[4] * param_1;
  param_3[5] = param_2[5] * param_1;
  param_3[6] = param_2[6] * param_1;
  param_3[7] = param_2[7] * param_1;
  param_3[8] = param_2[8] * param_1;
  return;
}
