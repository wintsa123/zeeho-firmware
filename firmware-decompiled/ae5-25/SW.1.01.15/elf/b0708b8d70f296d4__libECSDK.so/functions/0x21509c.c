// 功能：实现 X509V3_EXT_add_conf：设置、写入或发送数据；调用 CONF_set_nconf、X509V3_EXT_add_nconf，返回处理结果。
// 名称：X509V3_EXT_add_conf
// 地址：0x21509c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add_conf(lhash_st_CONF_VALUE *conf,X509V3_CTX *ctx,char *section,X509 *cert)

{
  int iVar1;
  CONF CStack_1c;

  CONF_set_nconf(&CStack_1c,conf);
  iVar1 = X509V3_EXT_add_nconf(&CStack_1c,ctx,section,cert);
  return iVar1;
}
