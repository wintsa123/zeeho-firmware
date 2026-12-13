// 功能：功能未能确认；可见对 CsrFileTell 的调用。
// 名称：CsrLogTransportFileGetFlushMark
// 地址：0x294aa0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileGetFlushMark(int param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 local_18;
  int local_14;

  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  local_18 = 0;
  local_14 = __stack_chk_guard;
  pthread_mutex_lock(__mutex);
  if (__mutex[1].__data.__lock != 0) {
    CsrFileTell(__mutex[1].__data.__lock,&local_18);
  }
  pthread_mutex_unlock(__mutex);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}
