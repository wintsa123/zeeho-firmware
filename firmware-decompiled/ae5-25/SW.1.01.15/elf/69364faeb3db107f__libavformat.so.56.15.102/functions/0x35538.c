// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime_r。
// 名称：FUN_00035538
// 地址：0x35538
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00035538(time_t param_1,tm *param_2)

{
  tm *ptVar1;
  time_t local_c [2];

  local_c[0] = param_1;
  ptVar1 = gmtime_r(local_c,param_2);
  ptVar1->tm_year = ptVar1->tm_year + 0x76c;
  ptVar1->tm_mon = ptVar1->tm_mon + 1;
  return;
}
