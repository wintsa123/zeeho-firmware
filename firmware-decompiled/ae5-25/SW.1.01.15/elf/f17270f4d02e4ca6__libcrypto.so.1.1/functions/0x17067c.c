// 功能：功能未能确认；可见对 ASN1_ENUMERATED_to_BN、BN_num_bits 的调用。
// 名称：i2s_ASN1_ENUMERATED
// 地址：0x17067c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * i2s_ASN1_ENUMERATED(X509V3_EXT_METHOD *meth,ASN1_ENUMERATED *aint)

{
  BIGNUM *a;
  int iVar1;
  char *pcVar2;

  if (aint == (ASN1_ENUMERATED *)0x0) {
    return (char *)0x0;
  }
  a = ASN1_ENUMERATED_to_BN(aint,(BIGNUM *)0x0);
  if (a != (BIGNUM *)0x0) {
    iVar1 = BN_num_bits(a);
    if (iVar1 < 0x80) {
      pcVar2 = BN_bn2dec(a);
    }
    else {
      pcVar2 = (char *)FUN_00170138();
    }
    if (pcVar2 != (char *)0x0) goto LAB_001706a2;
  }
  pcVar2 = (char *)0x0;
  ERR_put_error(0x22,0x79,0x41,"crypto/x509v3/v3_utl.c",0x96);
LAB_001706a2:
  BN_free(a);
  return pcVar2;
}
