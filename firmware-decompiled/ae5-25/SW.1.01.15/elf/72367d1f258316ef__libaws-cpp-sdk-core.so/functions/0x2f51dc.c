// 功能：通过过程链接表转发对 SHA384_Final 的调用。
// 名称：SHA384_Final
// 地址：0x2f51dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA384_Final(uchar *md,SHA512_CTX *c)

{
  int iVar1;

  iVar1 = SHA384_Final(md,c);
  return iVar1;
}
