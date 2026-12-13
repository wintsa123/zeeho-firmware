// 功能：功能未能确认。
// 名称：clock_getres
// 地址：0x42203728
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int clock_getres(clockid_t __clock_id,timespec *__res)

{
  return (int)__clock_getres;
}
