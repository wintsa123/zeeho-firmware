// 功能：功能未能确认；可见对 pthread_cond_timedwait 的调用。
// 名称：Wait
// 地址：0x43194
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Wait(timespec&) */

undefined4 __thiscall webrtc::EventPosix::Wait(EventPosix *this,timespec *param_1)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(this + 0x38);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (*(int *)(this + 0x6c) != 1) {
      iVar1 = pthread_cond_timedwait((pthread_cond_t *)(this + 8),__mutex,param_1);
    }
    *(undefined4 *)(this + 0x6c) = 2;
    pthread_mutex_unlock(__mutex);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else if (iVar1 == 0x6e) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
