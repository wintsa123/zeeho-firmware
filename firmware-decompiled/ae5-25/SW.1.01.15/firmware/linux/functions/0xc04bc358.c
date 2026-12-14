// 功能：系统调用 354，读取计时器描述符的剩余时间及重复间隔。
// 名称：sys_timerfd_gettime
// 地址：0xc04bc358
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_timerfd_gettime(undefined4 param_1,uint param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar6 = timerfd_fget(param_1,&iStack_38);
  iVar2 = (int)uVar6;
  if (iVar2 == 0) {
    iVar3 = *(int *)(iStack_38 + 0x78);
    disableIRQinterrupts();
    if (*(short *)(iVar3 + 0x7c) != 0) {
      iVar4 = *(int *)(iVar3 + 0x58);
      iVar5 = *(int *)(iVar3 + 0x5c);
      if (iVar4 != 0 || iVar5 != 0) {
        *(undefined2 *)(iVar3 + 0x7c) = 0;
        if (*(int *)(iVar3 + 0x78) - 8U < 2) {
          lVar7 = alarm_forward_now(iVar3,(int)((ulonglong)uVar6 >> 0x20),iVar4,iVar5);
          *(longlong *)(iVar3 + 0x70) =
               lVar7 + CONCAT44(*(int *)(iVar3 + 0x74) + -1 + (uint)(*(int *)(iVar3 + 0x70) != 0),
                                *(int *)(iVar3 + 0x70) + -1);
          alarm_restart(iVar3);
        }
        else {
          (**(code **)(*(int *)(iVar3 + 0x24) + 0x14))(&uStack_40);
          iStack_58 = iVar4;
          iStack_54 = iVar5;
          lVar7 = hrtimer_forward(iVar3,extraout_r1_00,uStack_40,uStack_3c);
          uVar1 = *(uint *)(iVar3 + 0x18);
          *(longlong *)(iVar3 + 0x70) =
               lVar7 + CONCAT44(*(int *)(iVar3 + 0x74) + -1 + (uint)(*(int *)(iVar3 + 0x70) != 0),
                                *(int *)(iVar3 + 0x70) + -1);
          iStack_58 = *(uint *)(iVar3 + 0x10) - uVar1;
          iStack_54 = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x1c)) -
                      (uint)(*(uint *)(iVar3 + 0x10) < uVar1);
          iStack_50 = iVar2;
          hrtimer_start_range_ns(iVar3,iStack_54,uVar1);
        }
      }
    }
    timerfd_get_remaining(&uStack_40,iVar3);
    ns_to_timespec(&uStack_48,extraout_r1,uStack_40,uStack_3c);
    uStack_24 = uStack_44;
    uStack_28 = uStack_48;
    ns_to_timespec(&uStack_48,uStack_44,*(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c))
    ;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    enableIRQinterrupts();
    if (iStack_34 << 0x1f < 0) {
      fput(iStack_38);
    }
    uVar1 = *(uint *)(((uint)&iStack_58 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar1) {
      uVar1 = 0;
    }
    if ((uVar1 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_30,0x10), iVar2 == 0)) {
      return 0;
    }
    iVar2 = -0xe;
  }
  return iVar2;
}
