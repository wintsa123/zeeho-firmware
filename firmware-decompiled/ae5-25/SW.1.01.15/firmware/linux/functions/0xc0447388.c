// 功能：功能未能确认；可见对 task_cputime、task_sched_runtime 的调用。
// 名称：cpu_clock_sample
// 地址：0xc0447388
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cpu_clock_sample(uint param_1,undefined4 param_2,uint *param_3)

{
  undefined8 uVar1;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  uint uStack_14;

  param_1 = param_1 & 3;
  if (param_1 == 1) {
    task_cputime(param_2,&uStack_18);
    *param_3 = uStack_18;
    param_3[1] = uStack_14;
    return 0;
  }
  if (param_1 == 2) {
    uVar1 = task_sched_runtime();
    *(undefined8 *)param_3 = uVar1;
    return 0;
  }
  if (param_1 == 0) {
    task_cputime(param_2,&uStack_20,&uStack_18);
    *param_3 = uStack_20 + uStack_18;
    param_3[1] = uStack_14 + iStack_1c + (uint)CARRY4(uStack_20,uStack_18);
    return 0;
  }
  return 0xffffffea;
}
