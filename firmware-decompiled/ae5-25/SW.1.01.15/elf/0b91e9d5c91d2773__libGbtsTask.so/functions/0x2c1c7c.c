// 功能：功能未能确认；可见将 0 写入 DAT_00486598 的操作。
// 名称：sbc_queue_init
// 地址：0x2c1c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 sbc_queue_init(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  DAT_00486598 = 0;
  DAT_004865b4 = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}
