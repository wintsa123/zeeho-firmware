// 功能：功能未能确认；可见函数指针操作。
// 名称：RSA_new
// 地址：0x1b5a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA * RSA_new(void)

{
  RSA *pRVar1;

  pRVar1 = (RSA *)(*(code *)&LAB_000e8bf0)(0);
  return pRVar1;
}
