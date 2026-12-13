// 功能：通过过程链接表转发对 X509V3_EXT_nconf_nid 的调用。
// 名称：X509V3_EXT_nconf_nid
// 地址：0xe27cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509V3_EXT_nconf_nid(CONF *conf,X509V3_CTX *ctx,int ext_nid,char *value)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509V3_EXT_nconf_nid(conf,ctx,ext_nid,value);
  return pXVar1;
}
