// 功能：设置 defBellPath。
// 名称：set_defBellPath
// 地址：0x2c071c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_defBellPath(char *param_1)

{
  int iVar1;
  char *param3;
  char acStack_118 [252];
  int local_1c;

  param3 = acStack_118;
  local_1c = __stack_chk_guard;
  memset(acStack_118,0,0xfa);
  iVar1 = read_ring_path(acStack_118,0xf9);
  if (iVar1 == 0) {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) goto LAB_002c0748;
    param3 = param_1;
  }
  snprintf((char *)(profile_config_logcal_setting + 0x3c),0xfa,"%s",param3);
  gbts_ring_set_path(profile_config_logcal_setting + 0x3c);
LAB_002c0748:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
