// 功能：通过过程链接表转发对 HMAC_Update 的调用。
// 名称：HMAC_Update
// 地址：0xdfd7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int HMAC_Update(HMAC_CTX *ctx,uchar *data,size_t len)

{
  int iVar1;

  iVar1 = HMAC_Update(ctx,data,len);
  return iVar1;
}
