// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_sha256、EVP_DigestInit_ex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00042b20
// 地址：0x42b20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00042b20(undefined4 *param_1)

{
  EVP_MD_CTX *ctx;
  EVP_MD *type;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  *param_1 = ctx;
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0x1b;
  }
  type = EVP_sha256();
  EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  return 0;
}
