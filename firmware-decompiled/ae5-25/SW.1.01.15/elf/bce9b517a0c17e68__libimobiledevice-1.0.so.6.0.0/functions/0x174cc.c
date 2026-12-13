// 功能：通过过程链接表转发对 X509V3_EXT_conf_nid 的调用。
// 名称：X509V3_EXT_conf_nid
// 地址：0x174cc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_EXTENSION *
X509V3_EXT_conf_nid(lhash_st_CONF_VALUE *conf,X509V3_CTX *ctx,int ext_nid,char *value)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509V3_EXT_conf_nid(conf,ctx,ext_nid,value);
  return pXVar1;
}
