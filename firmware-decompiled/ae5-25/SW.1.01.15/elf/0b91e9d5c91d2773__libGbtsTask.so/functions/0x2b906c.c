// 功能：功能未能确认；可见对 __android_log_print、close 的调用。
// 名称：aosp_socket_stop
// 地址：0x2b906c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_socket_stop(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)socket_mutex);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"aosp_socket_stop lock");
  }
  if (param_1 != (int *)0x0) {
    *(undefined1 *)((int)param_1 + 0x75) = 0;
    if (*param_1 != -1) {
      close(*param_1);
      *param_1 = -1;
    }
    if (param_1[1] == -1) {
      unlink((char *)((int)param_1 + 0x11));
    }
    else {
      close(param_1[1]);
      param_1[1] = -1;
      unlink((char *)((int)param_1 + 0x11));
    }
    CsrPmemFree(param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)socket_mutex);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"aosp_socket_stop unlock");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
