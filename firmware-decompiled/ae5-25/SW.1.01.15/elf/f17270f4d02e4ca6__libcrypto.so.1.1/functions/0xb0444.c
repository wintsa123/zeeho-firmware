// 功能：功能未能确认。
// 名称：DSA_OpenSSL
// 地址：0xb0444
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_OpenSSL(void)

{
  return (DSA_METHOD *)(FUN_000b044c + _FUN_000b044c + 2);
}
