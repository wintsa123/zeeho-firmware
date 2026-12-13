// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_CTX_free 的调用。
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
