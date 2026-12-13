// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：Leave
// 地址：0x42ec2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CriticalSectionPosix::Leave() */

void __thiscall webrtc::CriticalSectionPosix::Leave(CriticalSectionPosix *this)

{
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
