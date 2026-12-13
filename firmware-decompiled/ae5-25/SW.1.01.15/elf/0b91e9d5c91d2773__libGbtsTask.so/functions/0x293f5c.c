// 功能：功能未能确认；可见对 pthread_mutex_lock 的调用。
// 名称：CsrMutexLock
// 地址：0x293f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMutexLock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (pthread_mutex_t *)0x0) {
    uVar2 = 3;
  }
  else {
    pthread_mutex_lock(param_1);
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
