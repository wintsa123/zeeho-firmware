// 功能：功能未能确认；可见对 OPENSSL_strlcpy 的调用。
// 名称：DES_options
// 地址：0xa88c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * DES_options(void)

{
  if (DAT_001db930 != 0) {
    OPENSSL_strlcpy(&DAT_001dc988,"des(long)",0xc);
    DAT_001db930 = 0;
  }
  return &DAT_001dc988;
}
