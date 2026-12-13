// 功能：功能未能确认；高精度定时器的启动路径（hrtimer_start_range_ns），调用 __remove_hrtimer、timerqueue_add、warn_slowpath_null。
// 名称：hrtimer_start_range_ns
// 地址：0xc0444f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimer_start_range_ns
               (int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               int param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_30;
  uint uStack_2c;

  piVar5 = *(int **)(param_1 + 0x24);
  disableIRQinterrupts();
  if ((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) {
    __remove_hrtimer(param_1,piVar5,(uint)*(byte *)(param_1 + 0x28),
                     (undefined4 *)*piVar5 == &DAT_c0816600);
  }
  if (param_7 << 0x1f < 0) {
    (*(code *)piVar5[5])(&uStack_30);
    uVar6 = param_3 + uStack_30;
    uVar7 = param_4 + uStack_2c + CARRY4(param_3,uStack_30);
    if ((int)((uStack_2c - param_4) - (uint)(uStack_30 < param_3)) < 0 !=
        (SBORROW4(uStack_2c,param_4) != SBORROW4(uStack_2c - param_4,(uint)(uStack_30 < param_3))))
    {
      uStack_2c = param_4;
      uStack_30 = param_3;
    }
    if ((int)uStack_2c < 0) {
      uStack_2c = 0;
      uStack_30 = 0;
    }
    if ((int)((uVar7 - uStack_2c) - (uint)(uVar6 < uStack_30)) < 0 ==
        (SBORROW4(uVar7,uStack_2c) != SBORROW4(uVar7 - uStack_2c,(uint)(uVar6 < uStack_30)))) {
      uVar3 = param_5;
      uVar1 = param_6;
      param_4 = uVar7;
      param_3 = uVar6;
      if ((int)((param_6 - uVar7) - (uint)(param_5 < uVar6)) < 0 ==
          (SBORROW4(param_6,uVar7) != SBORROW4(param_6 - uVar7,(uint)(param_5 < uVar6))))
      goto LAB_c0444fd4;
    }
    else {
      uVar6 = 0xffffffff;
      uVar7 = 0x7fffffff;
    }
    uVar3 = uVar6;
    uVar1 = uVar7;
    param_4 = uVar7;
    param_3 = uVar6;
  }
  else {
    uVar1 = param_4;
    uVar3 = param_3;
    if ((int)param_4 < 0) {
      uVar1 = 0;
      uVar3 = uVar1;
    }
    if ((int)((uVar1 - param_6) - (uint)(uVar3 < param_5)) < 0 !=
        (SBORROW4(uVar1,param_6) != SBORROW4(uVar1 - param_6,(uint)(uVar3 < param_5)))) {
      uVar3 = param_5;
      uVar1 = param_6;
    }
  }
LAB_c0444fd4:
  *(uint *)(param_1 + 0x18) = param_3;
  uStack_48 = param_5 + param_3;
  *(uint *)(param_1 + 0x1c) = param_4;
  iStack_44 = param_6 + param_4 + CARRY4(param_5,param_3);
  if ((int)((iStack_44 - uVar1) - (uint)(uStack_48 < uVar3)) < 0 !=
      (SBORROW4(iStack_44,uVar1) != SBORROW4(iStack_44 - uVar1,(uint)(uStack_48 < uVar3)))) {
    uStack_48 = 0xffffffff;
    iStack_44 = 0x7fffffff;
  }
  *(uint *)(param_1 + 0x10) = uStack_48;
  *(int *)(param_1 + 0x14) = iStack_44;
  *(uint *)(*piVar5 + 0xc) = *(uint *)(*piVar5 + 0xc) | 1 << (piVar5[1] & 0xffU);
  *(undefined1 *)(param_1 + 0x28) = 1;
  iVar2 = timerqueue_add(piVar5 + 3,param_1);
  if ((iVar2 != 0) && ((int)((uint)*(byte *)(**(int **)(param_1 + 0x24) + 0x16) << 0x1e) < 0)) {
    uVar1 = *(uint *)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0x14);
    uVar3 = piVar5[6];
    iVar2 = piVar5[7];
    if ((iVar4 < 0) && (DAT_c0834721 == '\0')) {
      DAT_c0834721 = '\x01';
      warn_slowpath_null("kernel/time/hrtimer.c",600);
    }
    if (((undefined4 *)*piVar5 == &DAT_c0816600) && (-1 < (int)((uint)DAT_c0816616 << 0x1f))) {
      uStack_40 = uVar1 - uVar3;
      iStack_3c = (iVar4 - iVar2) - (uint)(uVar1 < uVar3);
      if (iStack_3c < 0) {
        uStack_40 = 0;
        iStack_3c = 0;
      }
      if (((int)((iStack_3c - DAT_c081661c) - (uint)(uStack_40 < DAT_c0816618)) < 0 !=
           (SBORROW4(iStack_3c,DAT_c081661c) !=
           SBORROW4(iStack_3c - DAT_c081661c,(uint)(uStack_40 < DAT_c0816618)))) &&
         (DAT_c0816620 = param_1, -1 < (int)((uint)DAT_c0816616 << 0x1d))) {
        DAT_c0816618 = uStack_40;
        DAT_c081661c = iStack_3c;
        tick_program_event(uStack_40,iStack_3c,1);
      }
    }
  }
  return;
}
