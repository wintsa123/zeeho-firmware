// 功能：功能未能确认；可见对 direct_mutex_lock、direct_mutex_unlock 的调用。
// 名称：direct_thread_terminate
// 地址：0x1e9ec
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_thread_terminate(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  *(undefined1 *)(param_1 + 0x20) = 1;
  iVar1 = direct_mutex_lock(param_1 + 0x24);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    direct_mutex_unlock(param_1 + 0x24);
    iVar2 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x40));
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      iVar1 = errno2result(*piVar3);
      return iVar1;
    }
  }
  return iVar1;
}
