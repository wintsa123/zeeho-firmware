// 功能：设置 autoAnswerEnable。
// 名称：set_autoAnswerEnable
// 地址：0x2c034c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_autoAnswerEnable(int param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_18 = 0xffffffff;
  local_14 = __stack_chk_guard;
  iVar1 = read_autoanswer(&local_18);
  if (iVar1 == 0) {
    if (param_1 != -1) {
      *(int *)(profile_config_logcal_setting + 4) = param_1;
    }
  }
  else {
    *(undefined4 *)(profile_config_logcal_setting + 4) = local_18;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
