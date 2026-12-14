// 功能：初始化 policy 调速器配置：按 policy->governor 名称查找调速器，找不到则用默认调速器，填充频率约束并调用 cpufreq_set_policy。
// 名称：cpufreq_init_policy
// 地址：0xc05f23f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cpufreq_init_policy(void *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e8 [56];
  int aiStack_b0 [2];
  int iStack_a8;

  mmiocpy(auStack_e8,param_1,0xe0);
  iStack_a8 = find_governor((int)param_1 + 0x48);
  if ((iStack_a8 == 0) && (iStack_a8 = cpufreq_default_governor(), iStack_a8 == 0)) {
    uVar1 = 0xffffffc3;
  }
  else {
    if (*(int *)(_DAT_c084af30 + 0x20) != 0) {
      if (*(int *)((int)param_1 + 0x3c) == 0) {
        cpufreq_parse_governor(iStack_a8,aiStack_b0);
      }
      else {
        aiStack_b0[0] = *(int *)((int)param_1 + 0x3c);
      }
    }
    uVar1 = cpufreq_set_policy(param_1,auStack_e8);
  }
  return uVar1;
}
