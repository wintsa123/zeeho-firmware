// 功能：读取某 CPU 的 cpuusage 计数：关中断下根据 cpuacct 的 percpu 指针读取对应 CPU 的值并累加，返回 64 位结果。
// 名称：cpuacct_cpuusage_read.constprop.0
// 地址：0xc043a844
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 cpuacct_cpuusage_read_constprop_0(int param_1,int param_2)

{
  uint *puVar1;

  puVar1 = *(uint **)(param_1 + 0x68);
  disableIRQinterrupts();
  if (param_2 == 2) {
    enableIRQinterrupts();
    return CONCAT44(puVar1[3] + puVar1[1] + (uint)CARRY4(*puVar1,puVar1[2]),*puVar1 + puVar1[2]);
  }
  enableIRQinterrupts();
  return *(undefined8 *)(puVar1 + param_2 * 2);
}
