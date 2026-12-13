// 功能：功能未能确认；可见对 thread_group_cputimer、CARRY4 的调用。
// 名称：cpu_timer_sample_group
// 地址：0xc04476e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpu_timer_sample_group(uint param_1,undefined4 param_2,uint *param_3)

{
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;

  thread_group_cputimer(param_2,&uStack_28);
  param_1 = param_1 & 3;
  if (param_1 == 1) {
    *param_3 = uStack_28;
    param_3[1] = uStack_24;
    return 0;
  }
  if (param_1 == 2) {
    *param_3 = uStack_18;
    param_3[1] = uStack_14;
    return 0;
  }
  if (param_1 == 0) {
    *param_3 = uStack_28 + uStack_20;
    param_3[1] = iStack_1c + uStack_24 + CARRY4(uStack_28,uStack_20);
    return 0;
  }
  return 0xffffffea;
}
