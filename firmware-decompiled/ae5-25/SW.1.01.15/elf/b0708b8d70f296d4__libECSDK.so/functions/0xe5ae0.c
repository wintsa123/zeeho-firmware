// 功能：通过过程链接表转发对 HMAC_CTX_set_flags 的调用。
// 名称：HMAC_CTX_set_flags
// 地址：0xe5ae0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_set_flags(HMAC_CTX *ctx,ulong flags)

{
  HMAC_CTX_set_flags(ctx,flags);
  return;
}
