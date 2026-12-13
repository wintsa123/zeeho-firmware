// 功能：功能未能确认；可见对 BIO_snprintf 的调用。
// 名称：BN_options
// 地址：0x94dc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BN_options(void)

{
  if (DAT_001dc958 == 0) {
    DAT_001dc958 = 1;
    BIO_snprintf(&DAT_001dc960,0x10,"bn(%zu,%zu)",0x40,0x20);
  }
  return &DAT_001dc960;
}
