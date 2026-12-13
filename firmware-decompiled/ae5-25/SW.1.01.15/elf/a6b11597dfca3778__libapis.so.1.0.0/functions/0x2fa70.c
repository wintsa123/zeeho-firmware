// 功能：通过过程链接表转发对 setvbuf 的调用。
// 名称：setvbuf
// 地址：0x2fa70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;

  iVar1 = setvbuf(__stream,__buf,__modes,__n);
  return iVar1;
}
