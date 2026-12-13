// 功能：功能未能确认。
// 名称：DH_OpenSSL
// 地址：0xacc70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  return (DH_METHOD *)&PTR_s_OpenSSL_DH_Method_001db938;
}
