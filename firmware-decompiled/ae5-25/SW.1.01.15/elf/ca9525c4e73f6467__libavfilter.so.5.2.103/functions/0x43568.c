// 功能：实现 avfilter_get_matrix：查询、读取或获取所需数据；调用 sincos，读写参数对象字段。
// 名称：avfilter_get_matrix
// 地址：0x43568
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_get_matrix(float param_1,float param_2,float *param_3)

{
  undefined8 in_d0;
  double local_28;
  double local_20;

  sincos((double)param_1,&local_20,&local_28);
  param_3[6] = 0.0;
  param_3[7] = 0.0;
  param_3[8] = 1.0;
  param_3[2] = (float)in_d0;
  param_3[5] = (float)((ulonglong)in_d0 >> 0x20);
  param_3[3] = (float)local_20;
  *param_3 = (float)((double)param_2 * local_28);
  param_3[1] = -(float)local_20;
  param_3[4] = (float)((double)param_2 * local_28);
  return;
}
