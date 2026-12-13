// 功能：通过过程链接表转发对 X509V3_EXT_nconf 的调用。
// 名称：X509V3_EXT_nconf
// 地址：0xe3930
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_nconf(CONF *conf,X509V3_CTX *ctx,char *name,char *value)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509V3_EXT_nconf(conf,ctx,name,value);
  return pXVar1;
}
