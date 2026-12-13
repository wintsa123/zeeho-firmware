// 功能：析构 SpSnd 对象。
// 名称：~SpSnd
// 地址：0x26724
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::~SpSnd() */

SpSnd * __thiscall SpSnd::~SpSnd(SpSnd *this)

{
  *(undefined ***)this = &PTR__SpSnd_00042e14;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043650);
  if ((DAT_00043668 == (SpSnd *)0x0) || (DAT_00043668 != this)) {
    if ((DAT_0004366c != (SpSnd *)0x0) && (DAT_0004366c == this)) {
      DAT_0004366c = (SpSnd *)0x0;
    }
  }
  else {
    DAT_00043668 = (SpSnd *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043650);
  AudioAutoDump::~AudioAutoDump((AudioAutoDump *)(this + 0x20));
  return this;
}
