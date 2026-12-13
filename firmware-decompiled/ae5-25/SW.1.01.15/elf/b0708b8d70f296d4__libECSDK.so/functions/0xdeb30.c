// 功能：通过过程链接表转发对 EVP_CIPHER_param_to_asn1 的调用。
// 名称：EVP_CIPHER_param_to_asn1
// 地址：0xdeb30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_param_to_asn1(EVP_CIPHER_CTX *c,ASN1_TYPE *type)

{
  int iVar1;

  iVar1 = EVP_CIPHER_param_to_asn1(c,type);
  return iVar1;
}
