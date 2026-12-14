// 功能：实现 X509_STORE_CTX_set_default：设置、写入或发送数据；调用 X509_VERIFY_PARAM_lookup、X509_VERIFY_PARAM_inherit，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_CTX_set_default
// 地址：0x1e5df8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_set_default(X509_STORE_CTX *ctx,char *name)

{
  int iVar1;
  X509_VERIFY_PARAM *from;

  from = X509_VERIFY_PARAM_lookup(name);
  if (from == (X509_VERIFY_PARAM *)0x0) {
    return 0;
  }
  iVar1 = X509_VERIFY_PARAM_inherit(ctx->param,from);
  return iVar1;
}
