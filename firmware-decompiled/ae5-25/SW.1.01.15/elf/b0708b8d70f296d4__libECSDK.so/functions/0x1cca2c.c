// 功能：功能未能确认；可见函数指针操作。
// 名称：DH_new
// 地址：0x1cca2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DH_new(void)

{
  DH *pDVar1;

  pDVar1 = (DH *)(*(code *)&LAB_000e5af0)(0);
  return pDVar1;
}
