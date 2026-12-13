// 功能：功能未能确认；可见对 CsrFileFlush、CsrFileClose 的调用。
// 名称：CsrLogTransportFileClose
// 地址：0x294a50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileClose(int param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;

  iVar1 = __stack_chk_guard;
  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  if (__mutex[1].__data.__lock != 0) {
    CsrFileFlush();
    CsrFileClose(__mutex[1].__data.__lock);
  }
  pthread_mutex_destroy(__mutex);
  CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
