// 功能：通过过程链接表转发对 SHA256_Final 的调用。
// 名称：SHA256_Final
// 地址：0x2f30f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SHA256_Final(uchar *md,SHA256_CTX *c)

{
  int iVar1;

  iVar1 = SHA256_Final(md,c);
  return iVar1;
}
