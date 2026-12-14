// 功能：实现 direct_thread_terminate：处理异常、断言或终止执行流程；调用 direct_mutex_lock、direct_mutex_unlock、pthread_cond_broadcast、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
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
