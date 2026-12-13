// 功能：通过过程链接表转发对 SSL_use_RSAPrivateKey_ASN1 的调用。
// 名称：SSL_use_RSAPrivateKey_ASN1
// 地址：0x18574
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_use_RSAPrivateKey_ASN1(SSL *ssl,uchar *d,long len)

{
  int iVar1;

  iVar1 = SSL_use_RSAPrivateKey_ASN1(ssl,d,len);
  return iVar1;
}
