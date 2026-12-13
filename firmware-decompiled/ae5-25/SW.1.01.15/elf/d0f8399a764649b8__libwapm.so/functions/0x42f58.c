// 功能：析构 EventPosix 对象。
// 名称：~EventPosix
// 地址：0x42f58
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::~EventPosix() */

EventPosix * __thiscall webrtc::EventPosix::~EventPosix(EventPosix *this)

{
  *(undefined ***)this = &PTR__EventPosix_0005be58;
  StopTimer(this);
  pthread_cond_destroy((pthread_cond_t *)(this + 8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
  return this;
}
