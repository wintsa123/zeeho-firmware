// 功能：功能未能确认。
// 名称：DSA_OpenSSL
// 地址：0x1cc780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  return (DSA_METHOD *)&PTR_s_OpenSSL_DSA_method_00362888;
}
