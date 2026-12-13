// 功能：通过过程链接表转发对 PKCS12_parse 的调用。
// 名称：PKCS12_parse
// 地址：0x1855c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS12_parse(PKCS12 *p12,char *pass,EVP_PKEY **pkey,X509 **cert,stack_st_X509 **ca)

{
  int iVar1;

  iVar1 = PKCS12_parse(p12,pass,pkey,cert,ca);
  return iVar1;
}
