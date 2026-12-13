// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_iv_length、OPENSSL_die 的调用。
// 名称：EVP_CIPHER_set_asn1_iv
// 地址：0x10c198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_set_asn1_iv(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint len;
  int iVar1;

  if (type == (ASN1_TYPE *)0x0) {
    return 0;
  }
  len = EVP_CIPHER_CTX_iv_length(c);
  if (0x10 < len) {
                    /* WARNING: Subroutine does not return */
    OPENSSL_die("assertion failed: j <= sizeof(c->iv)","crypto/evp/evp_lib.c",0x6f);
  }
  iVar1 = ASN1_TYPE_set_octetstring(type,c->oiv,len);
  return iVar1;
}
