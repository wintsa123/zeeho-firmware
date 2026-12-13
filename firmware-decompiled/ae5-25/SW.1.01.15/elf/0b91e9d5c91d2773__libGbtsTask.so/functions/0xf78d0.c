// 功能：功能未能确认；可见对 __android_log_print、sleep 的调用。
// 名称：gbts_apm_start
// 地址：0xf78d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gbts_apm_start(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (g_apm_player_callback._0_4_ == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,0x2ff5b8);
    }
    sleep(1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x000f78f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)g_apm_player_callback._0_4_)();
  return;
}
