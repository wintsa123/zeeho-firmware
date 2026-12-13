// 功能：通过过程链接表转发对 EVP_PKEY_print_private 的调用。
// 名称：EVP_PKEY_print_private
// 地址：0x19738
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_print_private(BIO *out,EVP_PKEY *pkey,int indent,ASN1_PCTX *pctx)

{
  int iVar1;

  iVar1 = EVP_PKEY_print_private(out,pkey,indent,pctx);
  return iVar1;
}
