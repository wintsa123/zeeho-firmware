// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：profile_driver_version
// 地址：0x2b85ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_driver_version(void)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = __stack_chk_guard;
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x1c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2fef10,"profile_driver_version");
    }
    sleep(1);
    UNRECOVERED_JUMPTABLE = *(code **)(DAT_00485d34 + 0x1c);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x002b85d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
