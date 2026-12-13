// 功能：功能未能确认。
// 名称：DSA_get_default_method
// 地址：0xb0438
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_METHOD * DSA_get_default_method(void)

{
  return *(DSA_METHOD **)(DSA_get_default_method + _FUN_000b0440 + 6);
}
