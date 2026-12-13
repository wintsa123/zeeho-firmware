// 功能：功能未能确认；可见对 cmd_write 的调用。
// 名称：BTPhoneMgr_muteMic
// 地址：0x1d270
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTPhoneMgr_muteMic(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    pcVar2 = "0";
  }
  else {
    pcVar2 = "1";
  }
  cmd_write((BTAddr_ *)0x0,"CM",pcVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fb4 = param_1 != 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
