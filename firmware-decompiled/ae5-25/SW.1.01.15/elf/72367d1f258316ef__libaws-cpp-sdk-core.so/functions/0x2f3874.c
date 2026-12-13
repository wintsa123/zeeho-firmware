// 功能：通过过程链接表转发对 SHA1_Final 的调用。
// 名称：SHA1_Final
// 地址：0x2f3874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA1_Final(uchar *md,SHA_CTX *c)

{
  int iVar1;

  iVar1 = SHA1_Final(md,c);
  return iVar1;
}
