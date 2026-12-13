// 功能：调用 SHA256_Final 并返回其结果。
// 名称：SHA224_Final
// 地址：0x1f6544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SHA224_Final(uchar *md,SHA256_CTX *c)

{
  int iVar1;

  iVar1 = SHA256_Final(md,c);
  return iVar1;
}
