// 功能：功能未能确认；可见将 2 写入 this 偏移 0x6c 处的操作。
// 名称：Reset
// 地址：0x42fa0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Reset() */

bool __thiscall webrtc::EventPosix::Reset(EventPosix *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  if (iVar1 == 0) {
    *(undefined4 *)(this + 0x6c) = 2;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  }
  return iVar1 == 0;
}
