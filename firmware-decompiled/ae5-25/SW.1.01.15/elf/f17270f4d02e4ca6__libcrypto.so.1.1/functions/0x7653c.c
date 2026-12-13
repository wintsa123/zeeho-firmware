// 功能：功能未能确认；可见对 BN_new 的调用。
// 名称：FUN_0007653c
// 地址：0x7653c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0007653c(undefined4 *param_1)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  *param_1 = pBVar1;
  return pBVar1 != (BIGNUM *)0x0;
}
