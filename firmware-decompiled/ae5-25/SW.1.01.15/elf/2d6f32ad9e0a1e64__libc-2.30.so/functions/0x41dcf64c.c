// 功能：按字节填充内存（memset）。
// 名称：explicit_bzero
// 地址：0x41dcf64c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void explicit_bzero(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}
