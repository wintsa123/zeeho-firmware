// 功能：执行指定 clock base 上已到期的 hrtimer：摘除定时器、推进周期到期并调用其回调
// 名称：__hrtimer_run_queues.constprop.0
// 地址：0xc0445180
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hrtimer_run_queues_constprop_0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;

  if (DAT_c081660c != 0) {
    piVar5 = &DAT_c0816640;
    uVar6 = DAT_c081660c;
    do {
      if ((uVar6 & 1) != 0) {
        uVar1 = piVar5[6];
        iVar3 = piVar5[4];
        iVar4 = param_2 + piVar5[7] + (uint)CARRY4(param_1,uVar1);
        while ((iVar3 != 0 &&
               (iVar2 = *(int *)(iVar3 + 0x1c), bVar7 = param_1 + uVar1 < *(uint *)(iVar3 + 0x18),
               (int)((iVar4 - iVar2) - (uint)bVar7) < 0 ==
               (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar7))))) {
          DAT_c0816600 = DAT_c0816600 + 2;
          DAT_c0816604 = iVar3;
          __remove_hrtimer(iVar3,piVar5,0);
          iVar2 = (**(code **)(iVar3 + 0x20))(iVar3);
          if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 0x28) << 0x1f))) {
            *(uint *)(*piVar5 + 0xc) = *(uint *)(*piVar5 + 0xc) | 1 << (piVar5[1] & 0xffU);
            *(undefined1 *)(iVar3 + 0x28) = 1;
            timerqueue_add(piVar5 + 3,iVar3);
          }
          DAT_c0816600 = DAT_c0816600 + 2;
          if ((DAT_c0816604 != iVar3) && (DAT_c0834722 == '\0')) {
            DAT_c0834722 = '\x01';
            warn_slowpath_null("kernel/time/hrtimer.c",0x504);
          }
          DAT_c0816604 = 0;
          iVar3 = piVar5[4];
        }
      }
      uVar6 = uVar6 >> 1;
      piVar5 = piVar5 + 8;
    } while (uVar6 != 0);
  }
  return;
}
