// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday，返回处理结果。
// 名称：FUN_000124b4
// 地址：0x124b4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

__suseconds_t FUN_000124b4(__time_t param_1,__suseconds_t param_2,undefined4 param_3)

{
  timeval tStack_10;
  undefined4 uStack_8;

  tStack_10.tv_sec = param_1;
  tStack_10.tv_usec = param_2;
  uStack_8 = param_3;
  gettimeofday(&tStack_10,(__timezone_ptr_t)0x0);
  return tStack_10.tv_usec;
}
