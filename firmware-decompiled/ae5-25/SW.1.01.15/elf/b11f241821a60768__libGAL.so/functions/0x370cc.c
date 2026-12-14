// 功能：实现 gcoOS_GetTicks：查询、读取或获取所需数据；调用 gettimeofday，返回处理结果。
// 名称：gcoOS_GetTicks
// 地址：0x370cc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_GetTicks(void)

{
  timeval local_10;

  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return local_10.tv_sec * 1000 + local_10.tv_usec / 1000;
}
