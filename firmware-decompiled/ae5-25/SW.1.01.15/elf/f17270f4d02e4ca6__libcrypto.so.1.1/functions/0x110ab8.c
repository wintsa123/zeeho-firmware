// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：EVP_PKEY_meth_get_count
// 地址：0x110ab8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_meth_get_count(void)

{
  int iVar1;

  if (DAT_001ddffc == 0) {
    return 0x12;
  }
  iVar1 = OPENSSL_sk_num();
  return iVar1 + 0x12;
}
