// 功能：通过过程链接表转发对 EVP_PKEY_print_params 的调用。
// 名称：EVP_PKEY_print_params
// 地址：0xe2d54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_print_params(BIO *out,EVP_PKEY *pkey,int indent,ASN1_PCTX *pctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_print_params(out,pkey,indent,pctx);
  return iVar1;
}
