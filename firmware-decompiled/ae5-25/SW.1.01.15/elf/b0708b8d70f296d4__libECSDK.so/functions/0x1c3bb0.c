// 功能：功能未能确认；可见对 BIO_snprintf 的调用。
// 名称：BN_options
// 地址：0x1c3bb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BN_options(void)

{
  if (DAT_0037277c == 0) {
    DAT_0037277c = 1;
    BIO_snprintf(&DAT_00372780,0x10,"bn(%d,%d)",0x40,0x20);
  }
  return &DAT_00372780;
}
