// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、EVP_DigestFinal_ex，根据条件分支处理，返回处理结果。
// 名称：FUN_001025fc
// 地址：0x1025fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_001025fc(undefined4 param_1,uchar *param_2,int param_3)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  uint local_14 [2];

  ctx = (EVP_MD_CTX *)BIO_get_data();
  if (param_3 < ctx->digest->md_size) {
    local_14[0] = 0;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(ctx,param_2,local_14);
    if (iVar1 < 1) {
      local_14[0] = 0xffffffff;
    }
  }
  return local_14[0];
}
