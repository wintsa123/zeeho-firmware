// 功能：功能未能确认。
// 名称：clock_gettime
// 地址：0x4220373c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  return (int)__clock_gettime;
}
