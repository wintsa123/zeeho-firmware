// 功能：实现 BN_options：处理相关业务逻辑；调用 BIO_snprintf、bn，使用字符串 "bn(%d,%d)"，并访问全局量 DAT_0037277c，根据条件分支处理。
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
