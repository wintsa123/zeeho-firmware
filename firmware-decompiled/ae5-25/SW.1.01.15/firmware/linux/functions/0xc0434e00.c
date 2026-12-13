// 功能：功能未能确认；可见对 CARRY4、arm_copy_from_user 的调用。
// 名称：sys_sched_setaffinity
// 地址：0xc0434e00
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_sched_setaffinity(__pid_t param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  cpu_set_t *pcVar3;
  cpu_set_t *__cpuset;
  cpu_set_t *extraout_r2;
  cpu_set_t *extraout_r2_00;
  cpu_set_t *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];

  if (param_2 < 4) {
    auStack_1c[0] = 0;
    pcVar4 = *(cpu_set_t **)(((uint)auStack_20 & 0xffffe000) + 8);
    pcVar3 = (cpu_set_t *)(param_3 + param_2);
    __cpuset = pcVar3;
    if (!CARRY4(param_3,param_2)) {
      __cpuset = (cpu_set_t *)((int)pcVar3 + (-1 - (int)pcVar4));
    }
    if (!CARRY4(param_3,param_2) && pcVar3 <= pcVar4) {
      pcVar4 = (cpu_set_t *)0x0;
    }
    if (pcVar4 == (cpu_set_t *)0x0) {
      uVar1 = arm_copy_from_user(auStack_1c,param_3,param_2);
      __cpuset = extraout_r2;
    }
    else {
      uVar1 = param_2;
    }
  }
  else {
    puVar6 = auStack_1c;
    uVar1 = 4;
    uVar5 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
    if (param_3 < 0xfffffffc && param_3 + 4 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 != 0) goto LAB_c0434e74;
    param_2 = 4;
    uVar1 = arm_copy_from_user(auStack_1c,param_3,4);
    __cpuset = extraout_r2_00;
  }
  if (uVar1 == 0) {
    iVar2 = sched_setaffinity(param_1,(size_t)auStack_1c,__cpuset);
    return iVar2;
  }
  puVar6 = (undefined4 *)((int)auStack_1c + (param_2 - uVar1));
LAB_c0434e74:
  __memzero(puVar6,uVar1);
  return -0xe;
}
