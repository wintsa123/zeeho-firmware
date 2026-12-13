// 功能：设置 playRingAudioStreamType。
// 名称：set_playRingAudioStreamType
// 地址：0x2c0794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_playRingAudioStreamType(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x138) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
