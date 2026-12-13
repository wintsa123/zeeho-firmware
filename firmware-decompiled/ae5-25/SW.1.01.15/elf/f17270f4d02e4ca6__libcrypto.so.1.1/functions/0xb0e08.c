// 功能：功能未能确认。
// 名称：DSO_METHOD_openssl
// 地址：0xb0e08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_METHOD * DSO_METHOD_openssl(void)

{
  return (DSO_METHOD *)&PTR_s_OpenSSL__dlfcn__shared_library_m_001db994;
}
