// 功能：通过过程链接表转发对 ASN1_generate_v3 的调用。
// 名称：ASN1_generate_v3
// 地址：0xe3b1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * ASN1_generate_v3(char *str,X509V3_CTX *cnf)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = ASN1_generate_v3(str,cnf);
  return pAVar1;
}
