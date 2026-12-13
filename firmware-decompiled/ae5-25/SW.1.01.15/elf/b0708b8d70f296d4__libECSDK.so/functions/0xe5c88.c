// 功能：通过过程链接表转发对 X509_REQ_add_extensions 的调用。
// 名称：X509_REQ_add_extensions
// 地址：0xe5c88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions(X509_REQ *req,stack_st_X509_EXTENSION *exts)

{
  int iVar1;

  iVar1 = X509_REQ_add_extensions(req,exts);
  return iVar1;
}
