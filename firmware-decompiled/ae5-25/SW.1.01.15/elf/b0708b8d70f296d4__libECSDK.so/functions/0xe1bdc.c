// 功能：通过过程链接表转发对 DSA_get_default_method 的调用。
// 名称：DSA_get_default_method
// 地址：0xe1bdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_get_default_method(void)

{
  DSA_METHOD *pDVar1;

  pDVar1 = DSA_get_default_method();
  return pDVar1;
}
