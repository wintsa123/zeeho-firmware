// 功能：实现 i2s_ASN1_ENUMERATED_TABLE：处理相关业务逻辑；调用 ASN1_ENUMERATED_get、BUF_strdup、ASN1_ENUMERATED_to_BN、BN_bn2dec、ERR_put_error，使用字符串 "v3_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：i2s_ASN1_ENUMERATED_TABLE
// 地址：0x1ec398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * i2s_ASN1_ENUMERATED_TABLE(X509V3_EXT_METHOD *meth,ASN1_ENUMERATED *aint)

{
  BIGNUM *a;
  long lVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;

  lVar1 = ASN1_ENUMERATED_get(aint);
  piVar4 = meth->usr_data;
  pcVar3 = (char *)piVar4[1];
  if (pcVar3 != (char *)0x0) {
    iVar2 = *piVar4;
    while( true ) {
      if (lVar1 == iVar2) {
        pcVar3 = BUF_strdup(pcVar3);
        return pcVar3;
      }
      pcVar3 = (char *)piVar4[4];
      if (pcVar3 == (char *)0x0) break;
      piVar4 = piVar4 + 3;
      iVar2 = *piVar4;
    }
  }
  if (aint == (ASN1_ENUMERATED *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    a = ASN1_ENUMERATED_to_BN(aint,(BIGNUM *)0x0);
    if ((a == (BIGNUM *)0x0) || (pcVar3 = BN_bn2dec(a), pcVar3 == (char *)0x0)) {
      pcVar3 = (char *)0x0;
      ERR_put_error(0x22,0x79,0x41,"v3_utl.c",0x9d);
    }
    BN_free(a);
  }
  return pcVar3;
}
