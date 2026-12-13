// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：mempcpy
// 地址：0x41dcb39c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * mempcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;

  pvVar1 = memcpy(__dest,__src,__n);
  return (void *)((int)pvVar1 + __n);
}
