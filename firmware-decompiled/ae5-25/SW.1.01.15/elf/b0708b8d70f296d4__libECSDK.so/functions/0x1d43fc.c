// 功能：实现 EVP_CIPHER_CTX_nid：处理相关业务逻辑；返回处理结果。
// 名称：EVP_CIPHER_CTX_nid
// 地址：0x1d43fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_nid(EVP_CIPHER_CTX *ctx)

{
  return ctx->cipher->nid;
}
