// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：strncat
// 地址：0x41dca2f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strncat(char *__dest,char *__src,size_t __n)

{
  size_t sVar1;
  size_t __n_00;

  sVar1 = strlen(__dest);
  __n_00 = strnlen(__src,__n);
  (__dest + sVar1)[__n_00] = '\0';
  memcpy(__dest + sVar1,__src,__n_00);
  return __dest;
}
