// 功能：通过 cpufreq_generic_init 将平台频率表交给 CPU 调频核心。
// 名称：sp_cpufreq_cpu_init
// 地址：0xc0550ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_cpufreq_cpu_init(undefined4 param_1)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;

  uVar3 = 0x116f3220;
  puVar1 = &DAT_c06ec6b4;
  puVar2 = &DAT_c081d6dc;
  while( true ) {
    *(uint *)(puVar2 + 0x14) = uVar3 / 1000;
    if (puVar2 + 0xc == &UNK_c081d784) break;
    uVar3 = *puVar1;
    puVar1 = puVar1 + 3;
    puVar2 = puVar2 + 0xc;
  }
  cpufreq_generic_init(param_1,&DAT_c081d6dc,100000);
  return;
}
