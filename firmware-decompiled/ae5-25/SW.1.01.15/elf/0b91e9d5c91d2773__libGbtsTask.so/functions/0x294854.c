// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：CsrLogTransportFileAsyncClose
// 地址：0x294854
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileAsyncClose(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  pthread_mutex_t *__mutex;
  void *pvStack_20;
  int local_1c;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  __mutex = (pthread_mutex_t *)(puVar2 + 6);
  *(undefined1 *)(puVar2 + 0x20) = 0;
  local_1c = __stack_chk_guard;
  if (puVar2[0x1e] != 0) {
    pthread_mutex_lock(__mutex);
    pthread_cond_signal((pthread_cond_t *)(puVar2 + 0x12));
    pthread_mutex_unlock(__mutex);
    iVar1 = pthread_join(puVar2[0x1e],&pvStack_20);
    if (iVar1 == 0) {
      puVar2[0x1e] = 0;
    }
  }
  pthread_cond_destroy((pthread_cond_t *)(puVar2 + 0x12));
  pthread_mutex_destroy(__mutex);
  pthread_mutex_destroy((pthread_mutex_t *)(puVar2 + 0xc));
  if (puVar2[0x1f] != 0) {
    CsrFileFlush();
    CsrFileClose(puVar2[0x1f]);
  }
  CsrPmemFree(*puVar2);
  CsrPmemFree(puVar2);
  CsrPmemFree(param_1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
