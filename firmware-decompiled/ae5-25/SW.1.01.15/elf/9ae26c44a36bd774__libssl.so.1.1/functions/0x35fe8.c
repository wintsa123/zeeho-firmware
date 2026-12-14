// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00035e84、EVP_MD_CTX_new、EVP_MD_CTX_free、EVP_DigestInit_ex，操作全局量 LAB_00036010，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035fe8
// 地址：0x35fe8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_MD_CTX * FUN_00035fe8(undefined4 *param_1,EVP_MD *param_2)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  EVP_MD_CTX *pEVar2;

  FUN_00035e84();
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  *param_1 = ctx;
  pEVar2 = (EVP_MD_CTX *)0x0;
  if (ctx == (EVP_MD_CTX *)0x0) {
LAB_00036010:
    EVP_MD_CTX_free(pEVar2);
    *param_1 = 0;
    return (EVP_MD_CTX *)0x0;
  }
  pEVar2 = ctx;
  if (param_2 != (EVP_MD *)0x0) {
    iVar1 = EVP_DigestInit_ex(ctx,param_2,(ENGINE *)0x0);
    pEVar2 = (EVP_MD_CTX *)*param_1;
    if (iVar1 < 1) goto LAB_00036010;
  }
  return pEVar2;
}
