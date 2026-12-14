// 功能：实现 CMAC_CTX_get0_cipher_ctx：查询、读取或获取所需数据；返回处理结果。
// 名称：CMAC_CTX_get0_cipher_ctx
// 地址：0x9ab64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_CIPHER_CTX * CMAC_CTX_get0_cipher_ctx(CMAC_CTX *ctx)

{
  return *(EVP_CIPHER_CTX **)ctx;
}
