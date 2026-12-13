// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：BTSrv_isDiscovering
// 地址：0x1a0ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_isDiscovering(undefined1 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = DAT_00048fe0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
