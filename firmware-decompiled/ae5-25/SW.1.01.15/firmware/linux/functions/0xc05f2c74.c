// 功能：根据频率表计算 policy 的 min/max 频率：跳过无效项、按 boost 使能状态过滤 boost 频率并统计表项数。
// 名称：cpufreq_frequency_table_cpuinfo
// 地址：0xc05f2c74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpufreq_frequency_table_cpuinfo(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar3 = param_2[2];
  if (uVar3 == 0xfffffffe) {
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    return 0xffffffea;
  }
  uVar5 = 0;
  uVar4 = 0xffffffff;
  do {
    if ((uVar3 != 0xffffffff) &&
       ((iVar1 = cpufreq_boost_enabled(), iVar1 != 0 || (-1 < *param_2 << 0x1f)))) {
      if (uVar3 <= uVar4) {
        uVar4 = uVar3;
      }
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
    }
    uVar3 = param_2[5];
    param_2 = param_2 + 3;
  } while (uVar3 != 0xfffffffe);
  *(uint *)(param_1 + 0x1c) = uVar4;
  *(uint *)(param_1 + 0x24) = uVar4;
  if (uVar4 == 0xffffffff) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x18) = uVar5;
  *(uint *)(param_1 + 0x28) = uVar5;
  return uVar2;
}
