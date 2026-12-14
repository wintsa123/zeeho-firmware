// 功能：实现 X509_REVOKED_add_ext：设置、写入或发送数据；调用 X509v3_add_ext，返回处理结果。
// 名称：X509_REVOKED_add_ext
// 地址：0x1e6b44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_add_ext(X509_REVOKED *x,X509_EXTENSION *ex,int loc)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509v3_add_ext(&x->extensions,ex,loc);
  return (uint)(psVar1 != (stack_st_X509_EXTENSION *)0x0);
}
