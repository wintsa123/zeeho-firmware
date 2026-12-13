// 功能：返回表达式 (ECDH_METHOD *)&DAT_00363308 的值。
// 名称：ECDH_OpenSSL
// 地址：0x221a50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDH_METHOD * ECDH_OpenSSL(void)

{
  return (ECDH_METHOD *)&DAT_00363308;
}
