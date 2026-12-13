// 功能：加载 MainAudioDriver。
// 名称：loadMainAudioDriver
// 地址：0x25530
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* loadMainAudioDriver() */

SpMainAudio * loadMainAudioDriver(void)

{
  SpMainAudio *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000435f8);
  this = (SpMainAudio *)0x0;
  if (DAT_00043610 == (SpMainAudio *)0x0) {
    this = operator_new(200);
    SpMainAudio::SpMainAudio(this);
    DAT_00043610 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000435f8);
  return this;
}
