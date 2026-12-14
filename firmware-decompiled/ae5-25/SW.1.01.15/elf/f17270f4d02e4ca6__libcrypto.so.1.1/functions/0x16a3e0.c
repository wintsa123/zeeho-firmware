// 功能：实现 X509V3_EXT_CRL_add_nconf：设置、写入或发送数据；调用 X509V3_EXT_add_nconf_sk，根据条件分支处理，返回处理结果。
// 名称：X509V3_EXT_CRL_add_nconf
// 地址：0x16a3e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_CRL_add_nconf(CONF *conf,X509V3_CTX *ctx,char *section,X509_CRL *crl)

{
  int iVar1;

  if (crl != (X509_CRL *)0x0) {
    crl = (X509_CRL *)&crl->idp_flags;
  }
  iVar1 = X509V3_EXT_add_nconf_sk(conf,ctx,section,(stack_st_X509_EXTENSION **)crl);
  return iVar1;
}
