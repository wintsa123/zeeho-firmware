// 功能：功能未能确认；可见对 CRYPTO_lock、lh_doall_arg 的调用。
// 名称：engine_table_unregister
// 地址：0x1cda64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void engine_table_unregister(undefined4 *param_1,void *param_2)

{
  CRYPTO_lock(9,0x1e,"eng_table.c",0xd6);
  if ((_LHASH *)*param_1 != (_LHASH *)0x0) {
    lh_doall_arg((_LHASH *)*param_1,FUN_001cd8cc + 1,param_2);
  }
  CRYPTO_lock(10,0x1e,"eng_table.c",0xdb);
  return;
}
