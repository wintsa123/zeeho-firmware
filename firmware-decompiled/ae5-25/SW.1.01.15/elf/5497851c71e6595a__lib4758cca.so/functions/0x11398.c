// 功能：功能未能确认；可见对 ERR_unload_strings、CRYPTO_free 的调用。
// 名称：FUN_00011398
// 地址：0x11398
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011398(void)

{
  if (DAT_0001b2c8 == 0) {
    ERR_unload_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b2d0);
    ERR_unload_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b310);
    DAT_0001b2c8 = 1;
  }
  if (DAT_0001b3c4 != (void *)0x0) {
    CRYPTO_free(DAT_0001b3c4);
  }
  DAT_0001b3c4 = (void *)0x0;
  return 1;
}
