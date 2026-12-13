// 功能：功能未能确认；可见对 BN_new 的调用。
// 名称：FUN_001d7ee0
// 地址：0x1d7ee0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001d7ee0(undefined4 *param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *param_1 = pBVar1;
  return pBVar1 != (BIGNUM *)0x0;
}
