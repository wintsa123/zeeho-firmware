// 功能：功能未能确认；可见对 X509V3_set_nconf、ASN1_generate_v3 的调用。
// 名称：ASN1_generate_nconf
// 地址：0x6d158
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TYPE * ASN1_generate_nconf(char *str,CONF *nconf)

{
  ASN1_TYPE *pAVar1;
  X509V3_CTX *ctx;
  X509V3_CTX XStack_2c;

  ctx = (X509V3_CTX *)0x0;
  if (nconf != (CONF *)0x0) {
    ctx = &XStack_2c;
    X509V3_set_nconf(ctx,nconf);
  }
  pAVar1 = ASN1_generate_v3(str,ctx);
  return pAVar1;
}
