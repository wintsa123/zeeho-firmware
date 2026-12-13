// 功能：功能未能确认；可见对 ASN1_ENUMERATED_get、i2s_ASN1_ENUMERATED 的调用。
// 名称：i2s_ASN1_ENUMERATED_TABLE
// 地址：0x16bec4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * i2s_ASN1_ENUMERATED_TABLE(X509V3_EXT_METHOD *meth,ASN1_ENUMERATED *aint)

{
  int *piVar1;
  long lVar2;
  char *pcVar3;

  lVar2 = ASN1_ENUMERATED_get(aint);
  pcVar3 = *(char **)((int)meth->usr_data + 4);
  piVar1 = meth->usr_data;
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      pcVar3 = i2s_ASN1_ENUMERATED(meth,aint);
      return pcVar3;
    }
    if (*piVar1 == lVar2) break;
    pcVar3 = (char *)piVar1[4];
    piVar1 = piVar1 + 3;
  }
  pcVar3 = CRYPTO_strdup(pcVar3,"crypto/x509v3/v3_enum.c",0x32);
  return pcVar3;
}
