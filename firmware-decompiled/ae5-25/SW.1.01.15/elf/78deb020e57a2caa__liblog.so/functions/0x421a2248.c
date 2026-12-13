// 功能：功能未能确认；可见对 android_log_format_new、fputs 的调用。
// 名称：logprint_run_tests
// 地址：0x421a2248
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void logprint_run_tests(void)

{
  undefined4 uVar1;

  uVar1 = android_log_format_new();
  fputs("running tests\n",_DAT_840172c8);
  android_log_addFilterRule(uVar1,&DAT_421a326e);
  android_log_addFilterRule(uVar1,&DAT_421a329d);
  android_log_addFilterRule(uVar1,&DAT_421a3272);
  android_log_addFilterRule(uVar1,&DAT_421a326e);
  android_log_addFilterRule(uVar1,"random");
  android_log_addFilterRule(uVar1,"random:v");
  android_log_addFilterRule(uVar1,"random:d");
  android_log_addFilterRule(uVar1,"random:w");
  android_log_addFilterRule(uVar1,&DAT_421a3298);
  android_log_addFilterRule(uVar1,"random:z");
  android_log_addFilterString(uVar1,&DAT_421a3185);
  android_log_addFilterString(uVar1,"*:s random:d ");
  android_log_addFilterString(uVar1,"*:s random:z");
  fputs("tests complete\n",_DAT_840172c8);
  return;
}
