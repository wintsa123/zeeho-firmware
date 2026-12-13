// 功能：功能未能确认；可见对 BN_new 的调用。
// 名称：BN_secure_new
// 地址：0x90394
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_secure_new(void)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_new();
  if (pBVar1 != (BIGNUM *)0x0) {
    pBVar1->flags = pBVar1->flags | 8;
  }
  return;
}
