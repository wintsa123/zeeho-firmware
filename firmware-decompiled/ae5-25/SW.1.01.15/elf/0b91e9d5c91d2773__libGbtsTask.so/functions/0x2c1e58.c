// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：sbc_queue_deinit
// 地址：0x2c1e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_queue_deinit(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sbc_queue_deinit 220318");
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  DAT_004865b4 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  return;
}
