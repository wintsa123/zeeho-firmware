// 功能：设置 dualDeviceEnable。
// 名称：set_dualDeviceEnable
// 地址：0x2c0a40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_dualDeviceEnable(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  local_18 = -1;
  local_14 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"set_dualDeviceEnable:%d",local_18);
  }
  iVar1 = read_dualmode(&local_18);
  if (iVar1 == 0) {
    if (param_1 != -1) {
      *(bool *)(profile_config_logcal_setting + 0x188) = param_1 != 0;
    }
  }
  else {
    *(bool *)(profile_config_logcal_setting + 0x188) = local_18 != 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
