// 功能：功能未能确认；可见对 EVP_PKEY_free、X509_free 的调用。
// 名称：FUN_0009b370
// 地址：0x9b370
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b370(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  EVP_PKEY_free(*(EVP_PKEY **)(iVar1 + 0x20));
  X509_free(*(X509 **)(iVar1 + 0x1c));
  EVP_MD_CTX_free(*(undefined4 *)(iVar1 + 0x24));
  return 1;
}
