// 功能：功能未能确认；可见对 DSA_OpenSSL 的调用。
// 名称：DSA_get_default_method
// 地址：0x1cbb4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_get_default_method(void)

{
  if (DAT_00372790 == (DSA_METHOD *)0x0) {
    DAT_00372790 = DSA_OpenSSL();
    return DAT_00372790;
  }
  return DAT_00372790;
}
