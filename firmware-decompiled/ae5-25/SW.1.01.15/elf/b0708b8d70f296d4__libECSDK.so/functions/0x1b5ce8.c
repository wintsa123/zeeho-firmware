// 功能：功能未能确认；可见对 BN_BLINDING_free 的调用。
// 名称：RSA_blinding_off
// 地址：0x1b5ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RSA_blinding_off(RSA *rsa)

{
  if (rsa->blinding != (BN_BLINDING *)0x0) {
    BN_BLINDING_free(rsa->blinding);
    rsa->blinding = (BN_BLINDING *)0x0;
  }
  rsa->flags = rsa->flags & 0xfffffff7U | 0x80;
  return;
}
