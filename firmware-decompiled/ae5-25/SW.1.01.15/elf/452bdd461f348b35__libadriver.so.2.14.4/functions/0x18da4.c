// 功能：加载 AdcDriver。
// 名称：loadAdcDriver
// 地址：0x18da4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* loadAdcDriver(unsigned int) */

SpAdc * loadAdcDriver(uint param_1)

{
  SpAdc *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043520);
  if (DAT_00043538 == (SpAdc *)0x0 && param_1 == 0) {
    this = operator_new(0x10);
    SpAdc::SpAdc(this,0);
    DAT_00043538 = this;
  }
  else if (DAT_0004353c == (SpAdc *)0x0 && param_1 == 1) {
    this = operator_new(0x10);
    SpAdc::SpAdc(this,1);
    DAT_0004353c = this;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpAdc.cpp","loadAdcDriver",0xd5,
               "driver has been loaded\n");
    this = (SpAdc *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043520);
  return this;
}
