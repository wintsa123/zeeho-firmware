// 功能：设置 autoDownContactsEnable。
// 名称：set_autoDownContactsEnable
// 地址：0x2c0500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_autoDownContactsEnable(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x18) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
