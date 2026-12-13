// 功能：功能未能确认。
// 名称：ECDSA_OpenSSL
// 地址：0x209580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_METHOD * ECDSA_OpenSSL(void)

{
  return (ECDSA_METHOD *)&PTR_s_OpenSSL_ECDSA_method_00362d44;
}
