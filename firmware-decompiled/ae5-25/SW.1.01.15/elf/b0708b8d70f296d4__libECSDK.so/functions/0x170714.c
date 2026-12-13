// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：ecUtil_GetTickCount
// 地址：0x170714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

longlong ecUtil_GetTickCount(void)

{
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  return (longlong)local_18.tv_sec * 1000 + (longlong)(local_18.tv_usec / 1000);
}
