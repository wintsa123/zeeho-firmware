// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：X509_TRUST_cleanup
// 地址：0x15cdec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_TRUST_cleanup(void)

{
  OPENSSL_sk_pop_free(DAT_001df5a0,&LAB_0015cb40_1);
  DAT_001df5a0 = 0;
  return;
}
