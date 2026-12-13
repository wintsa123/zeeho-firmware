// 功能：设置 autoDownCallLogEnable。
// 名称：set_autoDownCallLogEnable
// 地址：0x2c04c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_autoDownCallLogEnable(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x14) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
