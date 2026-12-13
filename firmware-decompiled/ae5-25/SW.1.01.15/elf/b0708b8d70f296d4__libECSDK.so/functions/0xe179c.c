// 功能：通过过程链接表转发对 EVP_PKEY_asn1_new 的调用。
// 名称：EVP_PKEY_asn1_new
// 地址：0xe179c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_new(int id,int flags,char *pem_str,char *info)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_asn1_new(id,flags,pem_str,info);
  return pEVar1;
}
