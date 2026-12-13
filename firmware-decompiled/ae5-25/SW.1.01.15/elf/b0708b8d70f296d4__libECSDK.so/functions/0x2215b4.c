// 功能：功能未能确认；可见对 ECDH_OpenSSL 的调用。
// 名称：ECDH_get_default_method
// 地址：0x2215b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDH_METHOD * ECDH_get_default_method(void)

{
  if (DAT_00373fec == (ECDH_METHOD *)0x0) {
    DAT_00373fec = ECDH_OpenSSL();
    return DAT_00373fec;
  }
  return DAT_00373fec;
}
