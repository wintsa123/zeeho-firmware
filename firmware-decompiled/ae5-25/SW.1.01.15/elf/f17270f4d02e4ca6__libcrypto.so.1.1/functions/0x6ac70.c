// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：ASN1_STRING_TABLE_cleanup
// 地址：0x6ac70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ASN1_STRING_TABLE_cleanup(void)

{
  int iVar1;

  iVar1 = DAT_001dc924;
  if (DAT_001dc924 == 0) {
    return;
  }
  DAT_001dc924 = 0;
  OPENSSL_sk_pop_free(iVar1,&LAB_0006a9e0_1);
  return;
}
