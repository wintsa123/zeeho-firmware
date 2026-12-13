// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_sha256 的调用。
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
