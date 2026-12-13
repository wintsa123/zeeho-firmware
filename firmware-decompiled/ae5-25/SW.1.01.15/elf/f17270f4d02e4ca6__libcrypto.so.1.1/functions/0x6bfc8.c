// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：EVP_PKEY_asn1_get_count
// 地址：0x6bfc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_PKEY_asn1_get_count(void)

{
  int iVar1;

  if (DAT_001dc928 == 0) {
    return 0x14;
  }
  iVar1 = OPENSSL_sk_num();
  return iVar1 + 0x14;
}
