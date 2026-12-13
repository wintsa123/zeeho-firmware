// 功能：功能未能确认；可见对 CRYPTO_free、ERR_unload_strings 的调用。
// 名称：FUN_00011954
// 地址：0x11954
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011954(void)

{
  if (DAT_0001c650 != (void *)0x0) {
    CRYPTO_free(DAT_0001c650);
  }
  DAT_0001c650 = (void *)0x0;
  if (DAT_0001c49c == 0) {
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4a4);
    ERR_unload_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4fc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001c574);
    DAT_0001c49c = 1;
  }
  return 1;
}
