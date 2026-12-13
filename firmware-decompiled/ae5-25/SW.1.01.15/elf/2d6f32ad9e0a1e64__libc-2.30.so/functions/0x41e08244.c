// 功能：功能未能确认。
// 名称：gnu_dev_minor
// 地址：0x41e08244
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint gnu_dev_minor(ulonglong __dev)

{
  return (uint)__dev >> 0xc & 0xffffff00 | (int)(__dev >> 0x20) << 0x14 | (uint)(byte)__dev;
}
