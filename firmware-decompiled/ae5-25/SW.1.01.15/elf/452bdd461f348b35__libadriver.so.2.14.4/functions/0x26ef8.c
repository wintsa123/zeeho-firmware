// 功能：加载 SndDriver。
// 名称：loadSndDriver
// 地址：0x26ef8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* loadSndDriver(unsigned int) */

SpSnd * loadSndDriver(uint param_1)

{
  SpSnd *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043650);
  if (DAT_00043668 == (SpSnd *)0x0 && param_1 == 0) {
    this = operator_new(0x40);
    SpSnd::SpSnd(this,0);
    DAT_00043668 = this;
  }
  else if (DAT_0004366c == (SpSnd *)0x0 && param_1 == 1) {
    this = operator_new(0x40);
    SpSnd::SpSnd(this,1);
    DAT_0004366c = this;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","loadSndDriver",0x1a3,
               "driver has been loaded\n");
    this = (SpSnd *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043650);
  return this;
}
