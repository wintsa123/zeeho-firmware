// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1d406
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::~Thread() */

Thread * __thiscall android::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,0x70);
  return this;
}
