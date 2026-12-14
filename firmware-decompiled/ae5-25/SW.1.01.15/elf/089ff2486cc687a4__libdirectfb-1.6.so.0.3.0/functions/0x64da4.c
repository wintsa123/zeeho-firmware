// 功能：实现 IDirectFBSurface_WaitForBackBuffer：执行同步、等待或加解锁操作；调用 direct_mutex_lock、pthread_cond_wait、__errno_location、errno2result、direct_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：IDirectFBSurface_WaitForBackBuffer
// 地址：0x64da4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBSurface_WaitForBackBuffer(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x480);
  iVar3 = *(int *)(param_1 + 0x68);
  direct_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x498);
  if (iVar2 != 0) {
    while (*(int *)(iVar3 + 0x1c8) - 1U <= (uint)(*(int *)(iVar3 + 0x1e4) - iVar2)) {
      iVar2 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x450),__mutex);
      if (iVar2 != 0) {
        piVar1 = __errno_location();
        errno2result(*piVar1);
      }
      iVar2 = *(int *)(param_1 + 0x498);
    }
  }
  direct_mutex_unlock(__mutex);
  return;
}
