// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_sha256、EVP_DigestInit、EVP_DigestUpdate、EVP_DigestFinal_ex，根据条件分支处理，返回处理结果。
// 名称：FUN_000523f8
// 地址：0x523f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000523f8(void *param_1,size_t param_2,uchar *param_3)

{
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  uint local_1c;

  local_1c = 0;
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0x1b;
  }
  type = EVP_sha256();
  EVP_DigestInit(ctx,type);
  EVP_DigestUpdate(ctx,param_1,param_2);
  EVP_DigestFinal_ex(ctx,param_3,&local_1c);
  EVP_MD_CTX_free(ctx);
  return 0;
}
