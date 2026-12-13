// 功能：通过过程链接表转发对 HMAC_Final 的调用。
// 名称：HMAC_Final
// 地址：0x3062b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int HMAC_Final(HMAC_CTX *ctx,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = HMAC_Final(ctx,md,len);
  return iVar1;
}
