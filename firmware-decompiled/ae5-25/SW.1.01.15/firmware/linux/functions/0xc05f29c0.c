// 功能：检查 policy 频率表是否包含 boost 频率项（flags 带 CPUFREQ_BOOST_FREQ）。
// 名称：policy_has_boost_freq
// 地址：0xc05f29c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 policy_has_boost_freq(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 0x70);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[2];
    while( true ) {
      if (iVar3 == -2) {
        return 0;
      }
      if ((iVar3 != -1) && (*piVar1 << 0x1f < 0)) break;
      iVar3 = piVar1[5];
      piVar1 = piVar1 + 3;
    }
    uVar2 = 1;
  }
  return uVar2;
}
