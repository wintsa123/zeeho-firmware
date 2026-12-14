// 功能：实现 EVP_PKEY_asn1_get_count：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num，操作全局量 DAT_001dc928，根据条件分支处理，返回处理结果。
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
