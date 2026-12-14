// 功能：实现 EVP_CIPHER_set_asn1_iv：设置、写入或发送数据；调用 EVP_CIPHER_CTX_iv_length、OpenSSLDie、ASN1_STRING_type_new、ASN1_STRING_set、ASN1_STRING_free，使用字符串 "evp_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_set_asn1_iv
// 地址：0x1d42e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_set_asn1_iv(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  uint len;
  ASN1_STRING *str;
  int iVar1;

  if (type == (ASN1_TYPE *)0x0) {
    return 0;
  }
  len = EVP_CIPHER_CTX_iv_length(c);
  if (0x10 < len) {
    OpenSSLDie("evp_lib.c",0x94,"j <= sizeof(c->iv)");
  }
  str = ASN1_STRING_type_new(4);
  if (str == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = ASN1_STRING_set(str,c->oiv,len);
  if (iVar1 == 0) {
    ASN1_STRING_free(str);
    return 0;
  }
  ASN1_TYPE_set(type,4,str);
  return 1;
}
