// 功能：析构 Thread 对象。
// 名称：~Thread
// 地址：0x1765c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::~Thread() */

Thread * __thiscall XOSAL::Thread::~Thread(Thread *this)

{
  void *__ptr;
  Mutex *this_00;
  Condition *this_01;

  *(undefined **)this = &DAT_00029ec8;
  join(this);
  __ptr = *(void **)(this + 4);
  if (*(void **)((int)__ptr + 0x20) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x20));
    __ptr = *(void **)(this + 4);
    *(undefined4 *)((int)__ptr + 0x20) = 0;
  }
  this_00 = *(Mutex **)((int)__ptr + 4);
  if (this_00 != (Mutex *)0x0) {
    Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
    __ptr = *(void **)(this + 4);
  }
  this_01 = *(Condition **)((int)__ptr + 8);
  if (this_01 != (Condition *)0x0) {
    Condition::~Condition(this_01);
    operator_delete(this_01,4);
    __ptr = *(void **)(this + 4);
  }
  free(__ptr);
  return this;
}
