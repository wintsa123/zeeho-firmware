// 功能：实现 ASN1_STRING_TABLE_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free，操作全局量 DAT_001dc924、LAB_0006a9e0_1，根据条件分支处理。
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
