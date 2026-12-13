// 功能：功能未能确认；可见对 X509_LOOKUP_file、X509_STORE_add_lookup 的调用。
// 名称：SSL_CTX_set_default_verify_file
// 地址：0x35a14
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_set_default_verify_file(int param_1)

{
  X509_LOOKUP_METHOD *m;
  X509_LOOKUP *ctx;
  X509_STORE *v;

  v = *(X509_STORE **)(param_1 + 0x10);
  m = X509_LOOKUP_file();
  ctx = X509_STORE_add_lookup(v,m);
  if (ctx != (X509_LOOKUP *)0x0) {
    X509_LOOKUP_ctrl(ctx,1,(char *)0x0,3,(char **)0x0);
    ERR_clear_error();
  }
  return ctx != (X509_LOOKUP *)0x0;
}
