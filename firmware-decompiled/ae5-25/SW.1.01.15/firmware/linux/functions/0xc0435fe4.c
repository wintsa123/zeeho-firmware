// 功能：内核态时间记账：若任务带 PF_VCPU 且处于 guest 上下文则把时间记入 guest/utime 分支；否则累加 stime/stimescaled，按 preempt_count 判定硬中断/软中断/普通内核并计入对应 cpustat 项，同时同步 cpuacct 与 acct 统计。
// 名称：account_system_time
// 地址：0xc0435fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void account_system_time(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  bool bVar6;
  int iStack_20;

  if ((*(int *)(param_1 + 0xc) << 0x1b < 0) &&
     ((*(uint *)(((uint)&iStack_20 & 0xffffe000) + 4) & 0x1fff00) == param_2)) {
    uVar2 = *(uint *)(param_1 + 0x260);
    uVar4 = *(uint *)(param_1 + 0x270);
    *(uint *)(param_1 + 0x260) = uVar2 + param_3;
    iVar1 = *(int *)(param_1 + 0x338);
    *(uint *)(param_1 + 0x264) = param_4 + *(int *)(param_1 + 0x264) + (uint)CARRY4(uVar2,param_3);
    *(uint *)(param_1 + 0x270) = uVar4 + param_5;
    *(uint *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + param_6 + (uint)CARRY4(uVar4,param_5);
    if ((*(char *)(iVar1 + 0xe0) != '\0') && (*(int *)(param_1 + 0x33c) != 0)) {
      puVar5 = (uint *)(iVar1 + 200);
      HintPreloadData(puVar5);
      do {
        ExclusiveAccess(puVar5);
        uVar2 = *puVar5;
        bVar6 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar6);
      *puVar5 = uVar2 + param_3;
      *(uint *)(iVar1 + 0xcc) = *(int *)(iVar1 + 0xcc) + param_4 + (uint)CARRY4(uVar2,param_3);
    }
    uVar2 = *(uint *)(param_1 + 0x280);
    *(uint *)(param_1 + 0x280) = uVar2 + param_3;
    *(uint *)(param_1 + 0x284) = param_4 + *(int *)(param_1 + 0x284) + (uint)CARRY4(uVar2,param_3);
    if (*(int *)(param_1 + 0x1c) + -0x78 < 1) {
      bVar6 = CARRY4(DAT_c0809d28,param_3);
      DAT_c0809d28 = DAT_c0809d28 + param_3;
      DAT_c0809d2c = param_4 + DAT_c0809d2c + (uint)bVar6;
      bVar6 = CARRY4(DAT_c0809d68,param_3);
      DAT_c0809d68 = DAT_c0809d68 + param_3;
      DAT_c0809d6c = param_4 + DAT_c0809d6c + (uint)bVar6;
    }
    else {
      bVar6 = CARRY4(DAT_c0809d30,param_3);
      DAT_c0809d30 = DAT_c0809d30 + param_3;
      DAT_c0809d34 = param_4 + DAT_c0809d34 + (uint)bVar6;
      bVar6 = CARRY4(DAT_c0809d70,param_3);
      DAT_c0809d70 = DAT_c0809d70 + param_3;
      DAT_c0809d74 = param_4 + DAT_c0809d74 + (uint)bVar6;
    }
    return;
  }
  if ((*(uint *)(((uint)&iStack_20 & 0xffffe000) + 4) & 0xf0000) == param_2) {
    if ((*(uint *)(((uint)&iStack_20 & 0xffffe000) + 4) & 0x100) == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = 3;
    }
  }
  else {
    iVar1 = 4;
  }
  uVar2 = *(uint *)(param_1 + 0x268);
  uVar4 = *(uint *)(param_1 + 0x278);
  *(uint *)(param_1 + 0x268) = uVar2 + param_3;
  iVar3 = *(int *)(param_1 + 0x338);
  *(uint *)(param_1 + 0x26c) = param_4 + *(int *)(param_1 + 0x26c) + (uint)CARRY4(uVar2,param_3);
  *(uint *)(param_1 + 0x278) = uVar4 + param_5;
  *(uint *)(param_1 + 0x27c) = *(int *)(param_1 + 0x27c) + param_6 + (uint)CARRY4(uVar4,param_5);
  if ((*(char *)(iVar3 + 0xe0) != '\0') && (*(int *)(param_1 + 0x33c) != 0)) {
    puVar5 = (uint *)(iVar3 + 0xd0);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      uVar2 = *puVar5;
      bVar6 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar6);
    *puVar5 = uVar2 + param_3;
    *(uint *)(iVar3 + 0xd4) = *(int *)(iVar3 + 0xd4) + param_4 + (uint)CARRY4(uVar2,param_3);
  }
  uVar2 = (&DAT_c0809d28)[iVar1 * 2];
  (&DAT_c0809d28)[iVar1 * 2] = uVar2 + param_3;
  (&DAT_c0809d2c)[iVar1 * 2] = param_4 + (&DAT_c0809d2c)[iVar1 * 2] + (uint)CARRY4(uVar2,param_3);
  iStack_20 = param_4;
  cpuacct_account_field(param_1,iVar1,param_3,param_4);
  acct_account_cputime(param_1);
  return;
}
