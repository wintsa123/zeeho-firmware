// 功能：功能未能确认；可见对 OBJ_NAME_cleanup、EVP_PBE_cleanup 的调用。
// 名称：FUN_0010d798
// 地址：0x10d798
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010d798(void)

{
  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  OBJ_NAME_cleanup(-1);
  EVP_PBE_cleanup();
  OBJ_sigid_free();
  if (DAT_001ddffc == 0) {
    return;
  }
  OPENSSL_sk_pop_free(DAT_001ddffc,EVP_PKEY_meth_free + 1);
  return;
}
