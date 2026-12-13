// 功能：停止 get_music_info。
// 名称：stop_get_music_info
// 地址：0x10b100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void stop_get_music_info(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","stop_get_music_info");
  }
  if (DAT_0047b0ac != 0) {
    CsrSchedTimerCancel(DAT_0047b0ac,0);
    DAT_0047b0ac = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
