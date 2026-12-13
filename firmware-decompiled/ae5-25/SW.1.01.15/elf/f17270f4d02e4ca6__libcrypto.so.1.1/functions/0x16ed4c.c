// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：X509_PURPOSE_cleanup
// 地址：0x16ed4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_PURPOSE_cleanup(void)

{
  OPENSSL_sk_pop_free(DAT_001df5ac,&LAB_0016e6d4_1);
  DAT_001df5ac = 0;
  return;
}
