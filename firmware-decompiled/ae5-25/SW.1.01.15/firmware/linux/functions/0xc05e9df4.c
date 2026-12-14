// 功能：把闹钟定时器加入 timerqueue：读取当前时间并转换为 ktime，比较是否已过期，将节点插入队列并调用 __rtc_set_alarm 写入最早闹钟，失败时从队列移除并调度 irqwork。
// 名称：rtc_timer_enqueue
// 地址：0xc05e9df4
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_timer_enqueue(int param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = *(int *)(param_1 + 0x1c4);
  *(undefined4 *)(param_2 + 0x28) = 1;
  __rtc_read_time(param_1,&uStack_6c);
  rtc_tm_to_ktime(&uStack_78,uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,uStack_58,uStack_54,
                  uStack_50,uStack_4c);
  do {
    if (iVar3 == 0) {
      timerqueue_add(param_1 + 0x1c0,param_2 + 8);
      iVar1 = extraout_r1;
LAB_c05e9e7e:
      rtc_ktime_to_tm(&uStack_a0,iVar1,*(undefined4 *)(param_2 + 0x18),
                      *(undefined4 *)(param_2 + 0x1c));
      uStack_44 = uStack_a0;
      uStack_40 = uStack_9c;
      uStack_3c = uStack_98;
      uStack_38 = uStack_94;
      uStack_34 = uStack_90;
      uStack_30 = uStack_8c;
      uStack_2c = uStack_88;
      uStack_28 = uStack_84;
      auStack_48[0] = 1;
      uStack_24 = uStack_80;
      iVar3 = __rtc_set_alarm(param_1,auStack_48);
      if (iVar3 == -0x3e) {
        queue_work_on(1,0,param_1 + 0x25c);
      }
      else if (iVar3 != 0) {
        timerqueue_del(param_1 + 0x1c0,param_2 + 8);
        *(undefined4 *)(param_2 + 0x28) = 0;
        return iVar3;
      }
      return 0;
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    bVar4 = *(uint *)(iVar3 + 0x10) < uStack_78;
    if ((int)((iVar1 - iStack_74) - (uint)bVar4) < 0 ==
        (SBORROW4(iVar1,iStack_74) != SBORROW4(iVar1 - iStack_74,(uint)bVar4))) {
      timerqueue_add(param_1 + 0x1c0,param_2 + 8);
      iVar1 = *(int *)(iVar3 + 0x14);
      iVar2 = *(int *)(param_2 + 0x1c);
      bVar4 = *(uint *)(param_2 + 0x18) < *(uint *)(iVar3 + 0x10);
      if ((int)((iVar2 - iVar1) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar4))) {
        return 0;
      }
      goto LAB_c05e9e7e;
    }
    iVar3 = timerqueue_iterate_next(iVar3);
  } while( true );
}
