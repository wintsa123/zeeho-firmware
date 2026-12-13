// 功能：功能未能确认；可见将 1 写入 DAT_00372760 的操作。
// 名称：OPENSSL_init
// 地址：0x1bfd78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OPENSSL_init(void)

{
  if (DAT_00372760 == 0) {
    DAT_00372760 = 1;
  }
  return;
}
