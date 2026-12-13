// 功能：加载 RiscFifoDriver。
// 名称：loadRiscFifoDriver
// 地址：0x26154
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* loadRiscFifoDriver() */

SpRiscFifo * loadRiscFifoDriver(void)

{
  SpRiscFifo *this;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00043630);
  this = (SpRiscFifo *)0x0;
  if (DAT_00043648 == (SpRiscFifo *)0x0) {
    this = operator_new(0x38);
    SpRiscFifo::SpRiscFifo(this);
    DAT_00043648 = this;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00043630);
  return this;
}
