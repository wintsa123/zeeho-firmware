// 功能：通过过程链接表转发对 MD5_Final 的调用。
// 名称：MD5_Final
// 地址：0xdffa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MD5_Final(uchar *md,MD5_CTX *c)

{
  int iVar1;

  iVar1 = MD5_Final(md,c);
  return iVar1;
}
