// 功能：析构 AudioMutex 对象。
// 名称：~AudioMutex
// 地址：0x2ec88
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioMutex::~AudioMutex() */

AudioMutex * __thiscall AudioMutex::~AudioMutex(AudioMutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}
