// 功能：通过过程链接表转发对 truncate 的调用。
// 名称：truncate
// 地址：0x41c97438
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int truncate(char *__file,__off_t __length)

{
  int iVar1;

  iVar1 = truncate(__file,__length);
  return iVar1;
}
