// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033258、FUN_0003cd9c、FUN_00033476、s、FUN_00034170，使用字符串 "ShowTaskSchedulingError"，并访问全局量 LAB_00034ac8，根据条件分支处理。
// 名称：FUN_00034a48
// 地址：0x34a48
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00034a48(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  FUN_00033258(param_1,"ShowTaskSchedulingError");
  FUN_0003cd9c(0,"Task Scheduling Error: *** Continuously busy for more than a second");
  iVar4 = *(int *)(param_1 + 0x2b8);
  iVar5 = 0;
  if (iVar4 != 0) {
    if ((*(int *)(iVar4 + 8) == 0) || (-1 < *(int *)(param_1 + 0x234) - *(int *)(iVar4 + 8))) {
      uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
      iVar5 = 1;
      FUN_0003cd9c(0,"Task Scheduling Error: NewQuestion %##s (%s)",iVar4 + 0x170,uVar1);
    }
    else {
      iVar5 = 0;
    }
  }
  iVar4 = *(int *)(param_1 + 0x2c4);
  if (iVar4 != 0) {
    iVar5 = iVar5 + 1;
    uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(0,"Task Scheduling Error: NewLocalOnlyQuestions %##s (%s)",iVar4 + 0x170,uVar1);
  }
  for (piVar2 = *(int **)(param_1 + 0x216c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 1) != '\x02') {
      iVar5 = iVar5 + 1;
      uVar1 = FUN_00034170(piVar2 + 1,piVar2[9] + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,"Task Scheduling Error: NewLocalRecords %s",uVar1);
      break;
    }
  }
  if (*(char *)(param_1 + 0x2174) != '\0') {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: NewLocalOnlyRecords");
  }
  if (*(int *)(param_1 + 0x2ae0) != 0) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: SPSProxyListChanged");
  }
  if (*(char *)(param_1 + 0x278) != '\0') {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: LocalRemoveEvents");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x218c)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextuDNSEvent %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 600)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledNATOp %d");
  }
  if ((*(int *)(param_1 + 0x2190) != 0) &&
     (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2190))) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextSRVUpdate %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x248)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextCacheCheck %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x25c)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledSPS %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x260)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledKA %d");
  }
  if ((*(int *)(param_1 + 0x284) == 0) && (*(int *)(param_1 + 0x288) != 0)) {
    if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2a8)) {
      iVar5 = iVar5 + 1;
      FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledSPRetry %d");
    }
  }
  if ((*(int *)(param_1 + 0x284) != 0) &&
     (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x284))) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->DelaySleep %d");
  }
  if ((*(int *)(param_1 + 0x244) != 0) &&
     (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x244))) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->SuppressSending %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x24c)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledQuery %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x250)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledProbe %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x254)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledResponse %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x2ac)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledStopTime %d");
  }
  if (-1 < *(int *)(param_1 + 0x234) - *(int *)(param_1 + 0x23c)) {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: m->NextScheduledEvent %d");
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0x234) - *(int *)(param_1 + 4) < 0)) {
    if (iVar5 == 0) {
      FUN_0003cd9c(0,"Task Scheduling Error: *** No likely causes identified");
      goto LAB_00034ac8;
    }
  }
  else {
    iVar5 = iVar5 + 1;
    FUN_0003cd9c(0,"Task Scheduling Error: NetworkChanged %d");
  }
  pcVar3 = "";
  if (iVar5 != 1) {
    pcVar3 = "s";
  }
  FUN_0003cd9c(0,
               "Task Scheduling Error: *** %d potential cause%s identified (significant only if the same cause consistently appears)"
               ,iVar5,pcVar3);
LAB_00034ac8:
  FUN_0003330c(param_1,"ShowTaskSchedulingError");
  return;
}
