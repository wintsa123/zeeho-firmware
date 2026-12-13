// 功能：功能未能确认；可见对 COMP_CTX_get_method 的调用。
// 名称：SSL_get_current_compression
// 地址：0x356a4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

COMP_METHOD * SSL_get_current_compression(SSL *s)

{
  COMP_METHOD *pCVar1;

  if (*(int *)(s[2].sid_ctx + 0x10) == 0) {
    return (COMP_METHOD *)0x0;
  }
  pCVar1 = (COMP_METHOD *)COMP_CTX_get_method();
  return pCVar1;
}
