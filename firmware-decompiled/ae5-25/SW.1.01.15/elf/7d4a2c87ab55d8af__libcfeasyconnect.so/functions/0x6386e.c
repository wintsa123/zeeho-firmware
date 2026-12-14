// 功能：读取 CLOCK_MONOTONIC_RAW（时钟 id=7）时间到 timespec；失败时把 tv_sec/tv_nsec 置为 -1。
// 名称：FUN_0006386e
// 地址：0x6386e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

timespec * FUN_0006386e(timespec *param_1)

{
  int iVar1;

  iVar1 = clock_gettime(7,param_1);
  if (iVar1 != 0) {
    param_1->tv_sec = -1;
    param_1->tv_nsec = -1;
  }
  return param_1;
}
