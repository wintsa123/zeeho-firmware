// 功能：实现 gcoOS_GetTime：查询、读取或获取所需数据；调用 gettimeofday，读写参数对象字段，返回处理结果。
// 名称：gcoOS_GetTime
// 地址：0x370fc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetTime(int *param_1)

{
  int iVar1;
  timeval local_10;

  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  iVar1 = local_10.tv_sec * 1000000 + local_10.tv_usec;
  *param_1 = iVar1;
  param_1[1] = iVar1 >> 0x1f;
  return 0;
}
