// 功能：通过过程链接表转发对 RSA_PSS_PARAMS_new 的调用。
// 名称：RSA_PSS_PARAMS_new
// 地址：0xdfec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_PSS_PARAMS * RSA_PSS_PARAMS_new(void)

{
  RSA_PSS_PARAMS *pRVar1;

  pRVar1 = RSA_PSS_PARAMS_new();
  return pRVar1;
}
