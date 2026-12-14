// 功能：实现 DES_options：处理相关业务逻辑；调用 OPENSSL_strlcpy、des，使用字符串 "des(long)"，并访问全局量 DAT_001db930，根据条件分支处理。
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
