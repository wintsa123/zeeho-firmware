// 功能：实现 CsrLogTransportFileClose：清理、释放相关资源或注销对象；调用 CsrFileFlush、CsrFileClose、pthread_mutex_destroy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
