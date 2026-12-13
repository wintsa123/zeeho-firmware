// 功能：析构 RWLockPosix 对象。
// 名称：~RWLockPosix
// 地址：0x436a8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::~RWLockPosix() */

RWLockPosix * __thiscall webrtc::RWLockPosix::~RWLockPosix(RWLockPosix *this)

{
  *(undefined ***)this = &PTR__RWLockPosix_0005beec;
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 4));
  RWLockWrapper::~RWLockWrapper((RWLockWrapper *)this);
  return this;
}
