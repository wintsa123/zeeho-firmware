// 功能：功能未能确认。
// 名称：cpufreq_cpu_get_raw
// 地址：0xc05f0714
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_cpu_get_raw(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_c082c3bc;
  if (DAT_c082c3bc != 0) {
    uVar2 = param_1 & ~((int)param_1 >> 0x20);
    if ((int)param_1 < 0) {
      uVar2 = param_1 + 0x1f;
    }
    if ((*(uint *)(DAT_c082c3bc + ((int)uVar2 >> 5) * 4) >> (param_1 & 0x1f) & 1) == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
