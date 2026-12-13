// 功能：Util：读取 TickCount。
// 名称：getTickCount
// 地址：0x1438bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::getTickCount(timeval*) */

int CarbitECSDK::Util::getTickCount(timeval *param_1)

{
  int iVar1;
  timespec local_10;

  iVar1 = clock_gettime(1,&local_10);
  if (iVar1 == 0) {
    param_1->tv_sec = local_10.tv_sec;
    param_1->tv_usec = local_10.tv_nsec / 1000;
    return local_10.tv_nsec * 0x10624dd3;
  }
  iVar1 = gettimeofday(param_1,(__timezone_ptr_t)0x0);
  return iVar1;
}
