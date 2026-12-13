// 功能：功能未能确认；可见对 pthread_cond_broadcast 的调用。
// 名称：Set
// 地址：0x42fc2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Set() */

bool __thiscall webrtc::EventPosix::Set(EventPosix *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x6c) = 1;
    pthread_cond_broadcast((pthread_cond_t *)(this + 8));
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  }
  return iVar1 == 0;
}
