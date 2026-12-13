// 功能：功能未能确认。
// 名称：gnu_dev_major
// 地址：0x41e08228
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint gnu_dev_major(ulonglong __dev)

{
  return (uint)(__dev >> 0x20) & 0xfffff000 | (uint)__dev >> 8 & 0xfff;
}
