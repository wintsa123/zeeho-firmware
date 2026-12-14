// 功能：内部函数：作为内部辅助例程执行数据处理；调用 localtime_r，读写参数对象字段。
// 名称：FUN_000a351c
// 地址：0xa351c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a351c(time_t *param_1,int *param_2)

{
  tm local_3c;

  localtime_r(param_1,&local_3c);
  *param_2 = local_3c.tm_sec;
  param_2[1] = local_3c.tm_min;
  param_2[2] = local_3c.tm_hour;
  param_2[3] = local_3c.tm_mday;
  param_2[4] = local_3c.tm_mon;
  param_2[5] = local_3c.tm_year;
  param_2[6] = local_3c.tm_wday;
  param_2[7] = local_3c.tm_yday;
  param_2[8] = local_3c.tm_isdst;
  return;
}
