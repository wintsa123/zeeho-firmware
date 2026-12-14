// 功能：实现 a2i_IPADDRESS_NC：处理相关业务逻辑；调用 strchr、BUF_strdup、a2i_ipadd、CRYPTO_free、ASN1_OCTET_STRING_new，根据条件分支处理，返回处理结果。
// 名称：a2i_IPADDRESS_NC
// 地址：0x1eafe0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * a2i_IPADDRESS_NC(char *ipasc)

{
  char *pcVar1;
  char *ipasc_00;
  int iVar2;
  int iVar3;
  ASN1_OCTET_STRING *str;
  uchar auStack_38 [32];

  pcVar1 = strchr(ipasc,0x2f);
  if ((pcVar1 != (char *)0x0) && (ipasc_00 = BUF_strdup(ipasc), ipasc_00 != (char *)0x0)) {
    ipasc_00[(int)pcVar1 - (int)ipasc] = '\0';
    iVar2 = a2i_ipadd(auStack_38,ipasc_00);
    if (iVar2 == 0) {
      CRYPTO_free(ipasc_00);
      return (ASN1_OCTET_STRING *)0x0;
    }
    iVar3 = a2i_ipadd(auStack_38 + iVar2,ipasc_00 + ((int)pcVar1 - (int)ipasc) + 1);
    CRYPTO_free(ipasc_00);
    if ((iVar3 != 0 && iVar2 == iVar3) &&
       (str = ASN1_OCTET_STRING_new(), str != (ASN1_OCTET_STRING *)0x0)) {
      iVar2 = ASN1_OCTET_STRING_set(str,auStack_38,iVar2 + iVar3);
      if (iVar2 == 0) {
        ASN1_OCTET_STRING_free(str);
        return (ASN1_OCTET_STRING *)0x0;
      }
      return str;
    }
  }
  return (ASN1_OCTET_STRING *)0x0;
}
