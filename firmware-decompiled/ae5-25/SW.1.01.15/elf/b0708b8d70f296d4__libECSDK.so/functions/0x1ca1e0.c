// 功能：功能未能确认。
// 名称：RSA_PKCS1_SSLeay
// 地址：0x1ca1e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  return (RSA_METHOD *)&PTR_s_Eric_Young_s_PKCS_1_RSA_00362850;
}
