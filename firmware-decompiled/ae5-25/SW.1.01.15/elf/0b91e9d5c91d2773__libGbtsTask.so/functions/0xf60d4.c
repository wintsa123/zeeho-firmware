// 功能：功能未能确认；可见对 __android_log_print、sleep 的调用。
// 名称：ap_is_gocsdk_no_deamon
// 地址：0xf60d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ap_is_gocsdk_no_deamon(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (g_app_setting_callback._140_4_ == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,0x2ff1f0);
    }
    sleep(1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x000f60fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)g_app_setting_callback._140_4_)();
  return;
}
