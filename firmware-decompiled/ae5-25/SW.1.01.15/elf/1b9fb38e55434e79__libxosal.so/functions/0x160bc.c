// 功能：构造 Mutex 对象。
// 名称：Mutex
// 地址：0x160bc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Mutex::Mutex(char const*) */

Mutex * __thiscall XOSAL::Mutex::Mutex(Mutex *this,char *param_1)

{
  pthread_mutex_t *__mutex;

  __mutex = calloc(0x18,1);
  *(__pthread_mutex_s **)this = &__mutex->__data;
  if (__mutex == (pthread_mutex_t *)0x0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Mutex.cpp","Mutex",0x22,"NULL != mMutex\n"
            );
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  return this;
}
