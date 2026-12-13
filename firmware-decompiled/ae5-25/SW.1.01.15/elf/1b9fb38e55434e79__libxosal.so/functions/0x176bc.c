// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x176bc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::~Thread() */

Thread * __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  ~Thread(this);
  operator_delete(this,8);
  return this;
}
