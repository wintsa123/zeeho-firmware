// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_strdup 的调用。
// 名称：X509_VERIFY_PARAM_set1_name
// 地址：0x1602d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_set1_name(X509_VERIFY_PARAM *param,char *name)

{
  char *pcVar1;

  CRYPTO_free(param->name);
  pcVar1 = CRYPTO_strdup(name,"crypto/x509/x509_vpm.c",0x108);
  param->name = pcVar1;
  return (uint)(pcVar1 != (char *)0x0);
}
