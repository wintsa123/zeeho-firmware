// 功能：功能未能确认；可见对 RSA_blinding_off、RSA_setup_blinding 的调用。
// 名称：RSA_blinding_on
// 地址：0x1b5ed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_blinding_on(RSA *rsa,BN_CTX *ctx)

{
  BN_BLINDING *pBVar1;

  if (rsa->blinding != (BN_BLINDING *)0x0) {
    RSA_blinding_off(rsa);
  }
  pBVar1 = RSA_setup_blinding(rsa,ctx);
  rsa->blinding = pBVar1;
  if (pBVar1 != (BN_BLINDING *)0x0) {
    rsa->flags = rsa->flags & 0xffffff7fU | 8;
  }
  return (uint)(pBVar1 != (BN_BLINDING *)0x0);
}
