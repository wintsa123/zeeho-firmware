// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1c73c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Thread::~Thread() */

Thread * __thiscall HierarchicalStateMachine::Thread::~Thread(Thread *this)

{
  *(undefined **)this = &DAT_0002eeb4;
  if (this[8] != (Thread)0x0) {
    __android_log_print(5,&DAT_0001d6c3,&DAT_0001d85d,*(undefined4 *)(this + 4));
  }
  return this;
}
