// 功能：通过过程链接表转发对 fseek 的调用。
// 名称：fseek
// 地址：0x10a70
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;

  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}
