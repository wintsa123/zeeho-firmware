// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：msbc_queue_deinit
// 地址：0x2f0344
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_queue_deinit(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"msbc_queue_deinit 220318");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  iVar2 = __stack_chk_guard;
  (&DAT_004892c0)[param_1] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  return;
}
