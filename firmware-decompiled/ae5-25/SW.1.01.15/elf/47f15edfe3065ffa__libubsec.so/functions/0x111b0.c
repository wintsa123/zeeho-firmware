// 功能：功能未能确认；可见对 CRYPTO_free、ERR_unload_strings 的调用。
// 名称：FUN_000111b0
// 地址：0x111b0
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000111b0(void)

{
  if (DAT_0001b760 != (void *)0x0) {
    CRYPTO_free(DAT_0001b760);
  }
  DAT_0001b760 = (void *)0x0;
  if (DAT_0001b600 == 0) {
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b608);
    ERR_unload_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b670);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001b6c0);
    DAT_0001b600 = 1;
  }
  return 1;
}
