// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：inet6_opt_set_val
// 地址：0x41e19c30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_set_val(void *__databuf,int __offset,void *__val,socklen_t __vallen)

{
  memcpy((void *)((int)__databuf + __offset),__val,__vallen);
  return __offset + __vallen;
}
