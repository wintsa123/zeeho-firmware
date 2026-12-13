// 功能：功能未能确认；可见对 ASN1_INTEGER_to_BN、BN_bn2dec 的调用。
// 名称：i2s_ASN1_INTEGER
// 地址：0x1e9fd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * i2s_ASN1_INTEGER(X509V3_EXT_METHOD *meth,ASN1_INTEGER *aint)

{
  BIGNUM *a;
  char *pcVar1;

  if (aint == (ASN1_INTEGER *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    a = ASN1_INTEGER_to_BN(aint,(BIGNUM *)0x0);
    if ((a == (BIGNUM *)0x0) || (pcVar1 = BN_bn2dec(a), pcVar1 == (char *)0x0)) {
      pcVar1 = (char *)0x0;
      ERR_put_error(0x22,0x78,0x41,"v3_utl.c",0xaa);
    }
    BN_free(a);
  }
  return pcVar1;
}
