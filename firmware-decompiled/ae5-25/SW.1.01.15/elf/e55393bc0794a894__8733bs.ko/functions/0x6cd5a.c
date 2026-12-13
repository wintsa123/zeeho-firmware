// 功能：功能未能确认；可见调用方 rtw_ioctl。
// 名称：FUN_0006cd5a
// 地址：0x6cd5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_0006cd5a(uint param_1)

{
  return (param_1 & 0x7ff) * (uint)(byte)(&_LANCHOR0)[(param_1 & 0x7fff) >> 0xc];
}
