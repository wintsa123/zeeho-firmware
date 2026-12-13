// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ASN1_generate_v3
// 地址：0x21321c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * ASN1_generate_v3(char *str,X509V3_CTX *cnf)

{
  ASN1_TYPE *pAVar1;
  int local_c;

  local_c = 0;
  pAVar1 = (ASN1_TYPE *)FUN_002124ec(str,cnf,0,&local_c);
  if (local_c != 0) {
    ERR_put_error(0xd,0xb2,local_c,"asn1_gen.c",0x90);
  }
  return pAVar1;
}
