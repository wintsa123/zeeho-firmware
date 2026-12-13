// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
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
