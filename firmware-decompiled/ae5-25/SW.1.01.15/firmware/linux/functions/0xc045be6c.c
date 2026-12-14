// 功能：cpuset 系统的 bind 通知：加 cpuset_mutex 并在关中断状态下将全局 cpuset 更新标志与 CPU 掩码快照写入全局变量，随后解锁。
// 名称：cpuset_bind
// 地址：0xc045be6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_bind(void)

{
  undefined4 in_r3;

  mutex_lock(&DAT_c0817c30);
  disableIRQinterrupts();
  DAT_c0817cac = DAT_c0800828;
  DAT_c0817cb0 = 1;
  enableIRQinterrupts();
  mutex_unlock(&DAT_c0817c30,DAT_c0800828,1,in_r3);
  return;
}
