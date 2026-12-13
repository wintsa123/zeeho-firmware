// 功能：功能未能确认；可见对 DH_OpenSSL 的调用。
// 名称：DH_get_default_method
// 地址：0x1cc8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_get_default_method(void)

{
  if (DAT_00372794 == (DH_METHOD *)0x0) {
    DAT_00372794 = DH_OpenSSL();
    return DAT_00372794;
  }
  return DAT_00372794;
}
