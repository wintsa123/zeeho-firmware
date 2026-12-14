// 功能：读取目标 task 的 CPU clock：进程时钟汇总线程组时间，线程时钟取单任务采样并转换为 timespec
// 名称：posix_cpu_clock_get_task
// 地址：0xc04473f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_cpu_clock_get_task(int param_1,uint param_2,undefined4 param_3)

{
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar1;
  undefined8 uVar2;
  undefined4 auStack_38 [2];
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;

  if ((int)(param_2 << 0x1d) < 0) {
    if (*(int *)(param_1 + 0x338) !=
        *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x338)) {
      return -0x16;
    }
    uVar2 = cpu_clock_sample(param_2,param_1,&uStack_30);
    uStack_20 = (uint)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) {
      return (int)uVar2;
    }
  }
  else {
    if ((*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) != param_1) &&
       (*(int *)(param_1 + 0x1a0) < 0)) {
      return -0x16;
    }
    uVar1 = param_2 & 3;
    if (uVar1 == 1) {
      thread_group_cputime(param_1,&uStack_28);
      uStack_30 = uStack_28;
      iStack_2c = iStack_24;
      uStack_20 = extraout_r1;
    }
    else if (uVar1 == 2) {
      thread_group_cputime(param_1,&uStack_28);
      uStack_30 = uStack_18;
      iStack_2c = iStack_14;
      uStack_20 = extraout_r1_00;
    }
    else {
      if (uVar1 != 0) {
        return -0x16;
      }
      thread_group_cputime(param_1,&uStack_28);
      uStack_30 = uStack_28 + uStack_20;
      iStack_2c = iStack_1c + iStack_24 + (uint)CARRY4(uStack_28,uStack_20);
    }
  }
  auStack_38[0] = param_3;
  sample_to_timespec(param_2,uStack_20,uStack_30,iStack_2c);
  return 0;
}
