// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_iv_length、OPENSSL_die 的调用。
// 名称：EVP_CIPHER_get_asn1_iv
// 地址：0x10c0a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_get_asn1_iv(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint max_len;
  size_t __n;
  int iVar1;

  iVar1 = 0;
  if (type != (ASN1_TYPE *)0x0) {
    max_len = EVP_CIPHER_CTX_iv_length(c);
    if (0x10 < max_len) {
                    /* WARNING: Subroutine does not return */
      OPENSSL_die("assertion failed: l <= sizeof(c->iv)","crypto/evp/evp_lib.c",0x5e);
    }
    __n = ASN1_TYPE_get_octetstring(type,c->oiv,max_len);
    if (max_len == __n) {
      iVar1 = 0;
      if (__n != 0) {
        memcpy(c->iv,c->oiv,__n);
        return __n;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
