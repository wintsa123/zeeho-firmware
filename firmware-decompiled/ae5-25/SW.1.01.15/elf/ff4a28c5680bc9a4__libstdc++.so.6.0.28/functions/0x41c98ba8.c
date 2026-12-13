// 功能：通过过程链接表转发对 readlink 的调用。
// 名称：readlink
// 地址：0x41c98ba8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;

  sVar1 = readlink(__path,__buf,__len);
  return sVar1;
}
