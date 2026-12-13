// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：mDNSPlatformRandomSeed
// 地址：0x147cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

__suseconds_t mDNSPlatformRandomSeed(void)

{
  timeval tStack_10;

  gettimeofday(&tStack_10,(__timezone_ptr_t)0x0);
  return tStack_10.tv_usec;
}
