// 功能：为 flush_workqueue 准备各 pwq：遍历工作队列的 pwq 链表，设置 flush 颜色、统计待完成工作并返回是否已有刷新在进行，必要时 complete 唤醒。
// 名称：flush_workqueue_prep_pwqs
// 地址：0xc042a8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 flush_workqueue_prep_pwqs(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;

  if (param_2 < 0) {
    piVar3 = (int *)*param_1;
    if (param_1 == piVar3) {
      return 0;
    }
  }
  else {
    if ((param_1[9] != 0) && (DAT_c08346df == '\0')) {
      DAT_c08346df = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0x9ed,1,&DAT_c08346db,param_4);
    }
    param_1[9] = 1;
    piVar3 = (int *)*param_1;
    if (param_1 == piVar3) {
      uVar5 = 0;
      goto LAB_c042a982;
    }
  }
  uVar5 = 0;
  do {
    disableIRQinterrupts();
    if (-1 < param_2) {
      if ((piVar3[-0x15] != -1) && (DAT_c08346e0 == '\0')) {
        DAT_c08346e0 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0x9f7);
      }
      if (piVar3[param_2 + -0x13] != 0) {
        piVar4 = param_1 + 9;
        piVar3[-0x15] = param_2;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        uVar5 = 1;
      }
    }
    if (-1 < param_3) {
      if ((param_3 != (piVar3[-0x16] + 1) % 0xf) && (DAT_c08346e1 == '\0')) {
        DAT_c08346e1 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa01,((piVar3[-0x16] + 1) / 0xf) * 0xf,1,param_4);
      }
      piVar3[-0x16] = param_3;
    }
    enableIRQinterrupts();
    piVar3 = (int *)*piVar3;
  } while (param_1 != piVar3);
  if (param_2 < 0) {
    return uVar5;
  }
LAB_c042a982:
  piVar3 = param_1 + 9;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    complete(param_1[10] + 0xc);
    return uVar5;
  }
  return uVar5;
}
