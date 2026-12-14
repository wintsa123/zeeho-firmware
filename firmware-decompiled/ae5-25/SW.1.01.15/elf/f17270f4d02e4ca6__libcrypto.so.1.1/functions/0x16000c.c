// 功能：实现 X509_STORE_CTX_set_default：设置、写入或发送数据；调用 X509_VERIFY_PARAM_lookup、X509_VERIFY_PARAM_inherit，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_CTX_set_default
// 地址：0x16000c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_default(X509_STORE_CTX *ctx,char *name)

{
  X509_VERIFY_PARAM *from;
  int iVar1;

  from = X509_VERIFY_PARAM_lookup(name);
  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 0;
  }
  iVar1 = X509_VERIFY_PARAM_inherit((X509_VERIFY_PARAM *)ctx->crls,from);
  return iVar1;
}
