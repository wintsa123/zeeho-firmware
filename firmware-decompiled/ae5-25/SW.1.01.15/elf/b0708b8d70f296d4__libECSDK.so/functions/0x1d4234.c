// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_iv_length、OpenSSLDie 的调用。
// 名称：EVP_CIPHER_get_asn1_iv
// 地址：0x1d4234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_get_asn1_iv(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint __n;
  uint uVar1;

  __n = 0;
  if (type != (ASN1_TYPE *)0x0) {
    __n = EVP_CIPHER_CTX_iv_length(c);
    if (0x10 < __n) {
      OpenSSLDie("evp_lib.c",0x83,"l <= sizeof(c->iv)");
    }
    uVar1 = ASN1_TYPE_get_octetstring(type,c->oiv,__n);
    if (__n == uVar1) {
      if (0 < (int)__n) {
        memcpy(c->iv,c->oiv,__n);
      }
    }
    else {
      __n = 0xffffffff;
    }
  }
  return __n;
}
