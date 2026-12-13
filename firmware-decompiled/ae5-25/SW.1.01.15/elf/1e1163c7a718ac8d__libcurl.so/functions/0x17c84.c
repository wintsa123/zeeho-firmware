// 功能：通过过程链接表转发对 MD4_Final 的调用。
// 名称：MD4_Final
// 地址：0x17c84
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MD4_Final(uchar *md,MD4_CTX *c)

{
  int iVar1;

  iVar1 = MD4_Final(md,c);
  return iVar1;
}
