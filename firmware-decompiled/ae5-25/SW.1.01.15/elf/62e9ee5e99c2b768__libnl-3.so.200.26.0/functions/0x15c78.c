// 功能：通过过程链接表转发对 getprotobyname 的调用。
// 名称：getprotobyname
// 地址：0x15c78
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

protoent * getprotobyname(char *__name)

{
  protoent *ppVar1;

  ppVar1 = getprotobyname(__name);
  return ppVar1;
}
