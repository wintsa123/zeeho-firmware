// 功能：功能未能确认；可见对 a2i_ipadd、ASN1_OCTET_STRING_new 的调用。
// 名称：a2i_IPADDRESS
// 地址：0x1eafa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * a2i_IPADDRESS(char *ipasc)

{
  int iVar1;
  ASN1_OCTET_STRING *str;
  uchar auStack_20 [16];

  iVar1 = a2i_ipadd(auStack_20,ipasc);
  if ((iVar1 == 0) || (str = ASN1_OCTET_STRING_new(), str == (ASN1_OCTET_STRING *)0x0)) {
    return (ASN1_OCTET_STRING *)0x0;
  }
  iVar1 = ASN1_OCTET_STRING_set(str,auStack_20,iVar1);
  if (iVar1 == 0) {
    ASN1_OCTET_STRING_free(str);
    str = (ASN1_OCTET_STRING *)0x0;
  }
  return str;
}
