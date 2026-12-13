// 功能：功能未能确认；可见对 CsrFileSeek 的调用。
// 名称：CsrLogTransportFileSetToMark
// 地址：0x294c14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrLogTransportFileSetToMark(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  iVar1 = __stack_chk_guard;
  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  if (__mutex[1].__data.__lock == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = CsrFileSeek(__mutex[1].__data.__lock,param_2,0);
  }
  pthread_mutex_unlock(__mutex);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
