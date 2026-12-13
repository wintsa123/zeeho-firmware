// 功能：功能未能确认；可见函数指针操作。
// 名称：DSA_new
// 地址：0x1cbc94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new(void)

{
  DSA *pDVar1;

  pDVar1 = (DSA *)(*(code *)&LAB_000e5a00)(0);
  return pDVar1;
}
