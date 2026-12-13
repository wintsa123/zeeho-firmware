// 功能：功能未能确认；可见对 CRYPTO_lock、lh_doall 的调用。
// 名称：engine_table_cleanup
// 地址：0x1cdaa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_table_cleanup(undefined4 *param_1)

{
  CRYPTO_lock(9,0x1e,"eng_table.c",0xea);
  if ((_LHASH *)*param_1 != (_LHASH *)0x0) {
    lh_doall((_LHASH *)*param_1,FUN_001cd8ac + 1);
    lh_free((_LHASH *)*param_1);
    *param_1 = 0;
  }
  CRYPTO_lock(10,0x1e,"eng_table.c",0xf1);
  return;
}
