// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x16118
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Mutex::~Mutex() */

Mutex * __thiscall XOSAL::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy(*(pthread_mutex_t **)this);
  free(*(void **)this);
  return this;
}
