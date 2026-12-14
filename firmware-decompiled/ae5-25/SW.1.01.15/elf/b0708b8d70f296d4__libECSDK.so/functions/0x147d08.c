// 功能：实现 mDNSPlatformRawTime：处理相关业务逻辑；调用 gettimeofday，返回处理结果。
// 名称：mDNSPlatformRawTime
// 地址：0x147d08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint mDNSPlatformRawTime(void)

{
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  return (local_18.tv_usec << 4) / 0x3d09 | local_18.tv_sec << 10;
}
