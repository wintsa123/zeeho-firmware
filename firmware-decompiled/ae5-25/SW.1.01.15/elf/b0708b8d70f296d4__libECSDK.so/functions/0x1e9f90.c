// 功能：实现 i2s_ASN1_ENUMERATED：处理相关业务逻辑；调用 ASN1_ENUMERATED_to_BN、BN_bn2dec、ERR_put_error、BN_free，使用字符串 "v3_utl.c"，根据条件分支处理，返回处理结果。
// 名称：i2s_ASN1_ENUMERATED
// 地址：0x1e9f90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * i2s_ASN1_ENUMERATED(X509V3_EXT_METHOD *meth,ASN1_ENUMERATED *aint)

{
  BIGNUM *a;
  char *pcVar1;

  if (aint == (ASN1_ENUMERATED *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    a = ASN1_ENUMERATED_to_BN(aint,(BIGNUM *)0x0);
    if ((a == (BIGNUM *)0x0) || (pcVar1 = BN_bn2dec(a), pcVar1 == (char *)0x0)) {
      pcVar1 = (char *)0x0;
      ERR_put_error(0x22,0x79,0x41,"v3_utl.c",0x9d);
    }
    BN_free(a);
  }
  return pcVar1;
}
