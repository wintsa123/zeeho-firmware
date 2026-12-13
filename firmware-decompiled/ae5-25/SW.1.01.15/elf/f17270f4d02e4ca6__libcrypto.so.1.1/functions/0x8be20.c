// 功能：功能未能确认；可见对 BN_CTX_new 的调用。
// 名称：BN_CTX_secure_new
// 地址：0x8be20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_CTX_secure_new(void)

{
  BN_CTX *pBVar1;

  pBVar1 = BN_CTX_new();
  if (pBVar1 != (BN_CTX *)0x0) {
    *(undefined4 *)(pBVar1 + 0x2c) = 8;
  }
  return;
}
