// 功能：通过过程链接表转发对 fseeko64 的调用。
// 名称：fseeko64
// 地址：0x414cc220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseeko64(FILE *__stream,__off64_t __off,int __whence)

{
  int iVar1;

  iVar1 = fseeko64(__stream,__off,__whence);
  return iVar1;
}
