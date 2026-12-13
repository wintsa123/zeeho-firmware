// 功能：功能未能确认；可见对 seed48_r 的调用。
// 名称：seed48
// 地址：0x41d99a68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ushort * seed48(ushort *__seed16v)

{
  seed48_r(__seed16v,(drand48_data *)&DAT_41e64588);
  return (ushort *)&DAT_41e6458e;
}
