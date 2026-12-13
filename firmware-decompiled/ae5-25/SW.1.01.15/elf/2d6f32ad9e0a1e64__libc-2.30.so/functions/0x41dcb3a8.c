// 功能：移动可重叠的内存区间（memmove）。
// 名称：bcopy
// 地址：0x41dcb3a8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void bcopy(void *__src,void *__dest,size_t __n)

{
  memmove(__dest,__src,__n);
  return;
}
