// 功能：通过过程链接表转发对 X509_supported_extension 的调用。
// 名称：X509_supported_extension
// 地址：0xe9944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_supported_extension(X509_EXTENSION *ex)

{
  int iVar1;

  iVar1 = X509_supported_extension(ex);
  return iVar1;
}
