// 功能：构造 Thread 对象。
// 名称：Thread
// 地址：0x1d1f8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::Thread(bool) */

Thread * __thiscall android::Thread::Thread(Thread *this,bool param_1)

{
  pthread_condattr_t apStack_14 [2];

  apStack_14[0].__align._1_3_ = 0;
  apStack_14[0].__size[0] = param_1;
  this[4] = (Thread)param_1;
  *(undefined4 *)this = 0x32b1c;
  *(undefined4 *)(this + 100) = 0x32b50;
  *(undefined4 *)(this + 8) = 0xffffffff;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(apStack_14);
  pthread_condattr_setclock(apStack_14,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x28),apStack_14);
  pthread_condattr_destroy(apStack_14);
  this[0x5c] = (Thread)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5d] = (Thread)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  return this;
}
