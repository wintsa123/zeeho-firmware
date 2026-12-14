// 功能：实现 a2i_IPADDRESS_NC：处理相关业务逻辑；调用 strchr、CRYPTO_strdup、FUN_00170f58、CRYPTO_free、ASN1_OCTET_STRING_new，使用字符串 "crypto/x509v3/v3_utl.c"，根据条件分支处理，返回处理结果。
// 名称：a2i_IPADDRESS_NC
// 地址：0x1710f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * a2i_IPADDRESS_NC(char *ipasc)

{
  char *pcVar1;
  char *ptr;
  int iVar2;
  int iVar3;
  ASN1_STRING *str;
  undefined1 auStack_38 [32];

  pcVar1 = strchr(ipasc,0x2f);
  if ((pcVar1 != (char *)0x0) &&
     (ptr = CRYPTO_strdup(ipasc,"crypto/x509v3/v3_utl.c",0x3e3), ptr != (char *)0x0)) {
    ptr[(int)pcVar1 - (int)ipasc] = '\0';
    iVar2 = FUN_00170f58(auStack_38,ptr);
    if (iVar2 == 0) {
      str = (ASN1_STRING *)0x0;
    }
    else {
      iVar3 = FUN_00170f58(auStack_38 + iVar2,ptr + ((int)pcVar1 - (int)ipasc) + 1);
      CRYPTO_free(ptr);
      if ((iVar3 == 0 || iVar2 != iVar3) ||
         (str = ASN1_OCTET_STRING_new(), str == (ASN1_OCTET_STRING *)0x0)) {
        ptr = (char *)0x0;
        str = (ASN1_STRING *)0x0;
      }
      else {
        iVar2 = ASN1_OCTET_STRING_set(str,auStack_38,iVar2 + iVar3);
        ptr = (char *)0x0;
        if (iVar2 != 0) {
          return str;
        }
      }
    }
    CRYPTO_free(ptr);
    ASN1_OCTET_STRING_free(str);
  }
  return (ASN1_OCTET_STRING *)0x0;
}
