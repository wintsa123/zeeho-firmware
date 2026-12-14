// 功能：实现 HMAC_CTX_set_flags：设置、写入或发送数据；调用 EVP_MD_CTX_set_flags。
// 名称：HMAC_CTX_set_flags
// 地址：0x1fa834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HMAC_CTX_set_flags(HMAC_CTX *ctx,ulong flags)

{
  EVP_MD_CTX_set_flags(&ctx->i_ctx,flags);
  EVP_MD_CTX_set_flags(&ctx->o_ctx,flags);
  EVP_MD_CTX_set_flags(&ctx->md_ctx,flags);
  return;
}
