// 功能：通过过程链接表转发对 X509_STORE_CTX_new 的调用。
// 名称：X509_STORE_CTX_new
// 地址：0x2fd288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE_CTX * X509_STORE_CTX_new(void)

{
  X509_STORE_CTX *pXVar1;

  pXVar1 = X509_STORE_CTX_new();
  return pXVar1;
}
