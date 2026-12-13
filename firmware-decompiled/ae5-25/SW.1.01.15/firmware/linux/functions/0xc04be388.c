// 功能：功能未能确认；可见对 lookup_ioctx、aio_read_events 的调用。
// 名称：sys_io_getevents
// 地址：0xc04be388
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_io_getevents(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined8 uStack_80;
  int iStack_78;
  undefined1 auStack_74 [20];
  int aiStack_60 [12];
  int iStack_30;

  piVar2 = (int *)lookup_ioctx();
  if (piVar2 == (int *)0x0) {
    return -0x16;
  }
  uVar4 = ~param_2 >> 0x1f;
  if (param_3 < (int)param_2) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar3 = -0x16;
    goto LAB_c04be442;
  }
  iStack_78 = 0;
  if (param_5 == 0) {
    piStack_90 = &iStack_78;
    iVar3 = aio_read_events(piVar2,param_2,param_3,param_4);
    if (iVar3 == 0) {
      hrtimer_init(aiStack_60,1);
      hrtimer_init_sleeper(aiStack_60,*(undefined4 *)(((uint)&piStack_90 & 0xffffe000) + 0xc));
LAB_c04be496:
      init_wait_entry(auStack_74,0);
      while( true ) {
        iVar3 = prepare_to_wait_event(piVar2 + 0x25,auStack_74,1);
        piStack_90 = &iStack_78;
        iVar6 = aio_read_events(piVar2,param_2,param_3,param_4);
        if (iVar6 != 0) break;
        if (iVar3 != 0) goto LAB_c04be4d8;
        if (iStack_30 == 0) break;
        schedule();
      }
      finish_wait(piVar2 + 0x25,auStack_74);
LAB_c04be4d8:
      hrtimer_cancel(aiStack_60);
    }
LAB_c04be424:
    iVar3 = iStack_78;
    if ((iStack_78 == 0) &&
       ((**(uint **)(*(int *)(((uint)&piStack_90 & 0xffffe000) + 0xc) + 4) & 1) != 0)) {
      iVar3 = -4;
    }
  }
  else {
    piVar5 = aiStack_60;
    uVar4 = *(uint *)(((uint)&piStack_90 & 0xffffe000) + 8);
    if (param_5 < 0xfffffff8 && param_5 + 8 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar3 = arm_copy_from_user(piVar5,param_5,8);
      if (iVar3 == 0) {
        uStack_80 = (longlong)aiStack_60[0] * 1000000000 + (ulonglong)(uint)aiStack_60[1];
        if (uStack_80 == 0) {
          piStack_90 = &iStack_78;
          aio_read_events(piVar2,param_2,param_3,param_4);
        }
        else {
          piStack_90 = &iStack_78;
          iVar3 = aio_read_events(piVar2,param_2,param_3,param_4);
          if (iVar3 == 0) {
            hrtimer_init(piVar5,1);
            hrtimer_init_sleeper(piVar5,*(undefined4 *)(((uint)&piStack_90 & 0xffffe000) + 0xc));
            iVar3 = *(int *)(((uint)&piStack_90 & 0xffffe000) + 0xc);
            piStack_90 = *(int **)(iVar3 + 0x458);
            uStack_8c = *(undefined4 *)(iVar3 + 0x45c);
            uStack_88 = 1;
            hrtimer_start_range_ns(piVar5,&piStack_90,(undefined4)uStack_80,uStack_80._4_4_);
            goto LAB_c04be496;
          }
        }
        goto LAB_c04be424;
      }
      piVar5 = (int *)((int)piVar5 + (8 - iVar3));
    }
    else {
      iVar3 = 8;
    }
    __memzero(piVar5,iVar3);
    iVar3 = -0xe;
  }
LAB_c04be442:
  piVar5 = (int *)piVar2[1];
  if (((uint)piVar5 & 3) == 0) {
    disableIRQinterrupts();
    *piVar5 = *piVar5 + -1;
  }
  else {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar6 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      (*(code *)piVar2[2])(piVar2);
    }
  }
  return iVar3;
}
