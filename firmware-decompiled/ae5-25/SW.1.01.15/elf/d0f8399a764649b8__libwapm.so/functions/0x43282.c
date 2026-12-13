// 功能：析构 ThreadPosix 对象。
// 名称：~ThreadPosix
// 地址：0x43282
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::~ThreadPosix() */

ThreadPosix * __thiscall webrtc::ThreadPosix::~ThreadPosix(ThreadPosix *this)

{
  *(undefined ***)this = &PTR__ThreadPosix_0005be90;
  pthread_attr_destroy((pthread_attr_t *)(this + 0x5c));
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  return this;
}
