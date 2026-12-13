// 功能：析构 SpAdc 对象。
// 名称：~SpAdc
// 地址：0x18ac0
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdc::~SpAdc() */

SpAdc * __thiscall SpAdc::~SpAdc(SpAdc *this)

{
  *(undefined ***)this = &PTR__SpAdc_000429b4;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043520);
  if ((DAT_00043538 == (SpAdc *)0x0) || (DAT_00043538 != this)) {
    if ((DAT_0004353c != (SpAdc *)0x0) && (DAT_0004353c == this)) {
      DAT_0004353c = (SpAdc *)0x0;
    }
  }
  else {
    DAT_00043538 = (SpAdc *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043520);
  return this;
}
