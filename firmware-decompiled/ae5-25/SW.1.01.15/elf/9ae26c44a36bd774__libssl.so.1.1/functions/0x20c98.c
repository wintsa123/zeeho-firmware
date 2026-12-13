// 功能：通过过程链接表转发对 X509_VERIFY_PARAM_new 的调用。
// 名称：X509_VERIFY_PARAM_new
// 地址：0x20c98
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_VERIFY_PARAM * X509_VERIFY_PARAM_new(void)

{
  X509_VERIFY_PARAM *pXVar1;

  pXVar1 = X509_VERIFY_PARAM_new();
  return pXVar1;
}
