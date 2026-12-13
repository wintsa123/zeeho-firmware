// 功能：通过过程链接表转发对 X509_get_ext 的调用。
// 名称：X509_get_ext
// 地址：0x2eedd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_EXTENSION * X509_get_ext(X509 *x,int loc)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = X509_get_ext(x,loc);
  return pXVar1;
}
