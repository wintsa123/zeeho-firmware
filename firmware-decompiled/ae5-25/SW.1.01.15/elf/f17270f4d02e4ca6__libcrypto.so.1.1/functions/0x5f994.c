// 功能：通过过程链接表转发对 gethostbyname 的调用。
// 名称：gethostbyname
// 地址：0x5f994
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * gethostbyname(char *__name)

{
  hostent *phVar1;

  phVar1 = gethostbyname(__name);
  return phVar1;
}
