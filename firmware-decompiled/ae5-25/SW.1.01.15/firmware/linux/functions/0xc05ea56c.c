// 功能：RTC 闹钟定时器工作函数：持 ops 互斥锁读取当前时间，遍历 timerqueue，将已到期节点从队列删除并累加待处理中断次数，重设下一最早闹钟，出错时用 dev_err 输出。
// 名称：rtc_timer_do_work
// 地址：0xc05ea56c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtc_timer_do_work(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar9 = (undefined4 *)(param_1 + -0x25c);
  iVar7 = param_1 + -0x9c;
  mutex_lock(param_1 + -0x104);
LAB_c05ea596:
  do {
    __rtc_read_time(puVar9,&uStack_74);
    rtc_tm_to_ktime(&uStack_80,uStack_74,uStack_70,uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c
                    ,uStack_58,uStack_54);
    iVar8 = iStack_7c;
    uVar1 = uStack_80;
    while( true ) {
      iVar6 = *(int *)(param_1 + -0x98);
      if (iVar6 == 0) {
        if ((*(int *)(param_1 + -0x108) != 0) &&
           (pcVar5 = *(code **)(*(int *)(param_1 + -0x108) + 0x2c), pcVar5 != (code *)0x0)) {
          (*pcVar5)(*puVar9,0);
        }
        goto LAB_c05ea60c;
      }
      iVar4 = *(int *)(iVar6 + 0x14);
      bVar10 = uVar1 < *(uint *)(iVar6 + 0x10);
      if ((int)((iVar8 - iVar4) - (uint)bVar10) < 0 !=
          (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)bVar10))) break;
      timerqueue_del(iVar7);
      *(undefined4 *)(iVar6 + 0x20) = 0;
      if (*(code **)(iVar6 + -8) != (code *)0x0) {
        (**(code **)(iVar6 + -8))(*(undefined4 *)(iVar6 + -4));
      }
      uVar3 = *(uint *)(iVar6 + 0x18);
      if (*(int *)(iVar6 + 0x1c) != 0 || uVar3 != 0) {
        uVar2 = *(uint *)(iVar6 + 0x10);
        *(undefined4 *)(iVar6 + 0x20) = 1;
        *(uint *)(iVar6 + 0x10) = uVar2 + uVar3;
        *(uint *)(iVar6 + 0x14) =
             *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x1c) + (uint)CARRY4(uVar2,uVar3);
        timerqueue_add(iVar7,iVar6);
      }
    }
    iVar8 = 4;
    rtc_ktime_to_tm(&uStack_a8,iVar6);
    uStack_4c = uStack_a8;
    uStack_48 = uStack_a4;
    uStack_44 = uStack_a0;
    uStack_40 = uStack_9c;
    uStack_3c = uStack_98;
    uStack_38 = uStack_94;
    uStack_34 = uStack_90;
    uStack_30 = uStack_8c;
    auStack_50[0] = 1;
    uStack_2c = uStack_88;
    do {
      iVar4 = __rtc_set_alarm(puVar9,auStack_50);
      if (iVar4 == -0x3e) goto LAB_c05ea596;
      if (iVar4 == 0) {
LAB_c05ea60c:
        mutex_unlock(param_1 + -0x104);
        return;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    timerqueue_del(iVar7,iVar6);
    *(undefined4 *)(iVar6 + 0x20) = 0;
    dev_err(puVar9,"__rtc_set_alarm: err=%d\n",iVar4);
  } while( true );
}
