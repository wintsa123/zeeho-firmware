// 功能：alarmtimer nanosleep 系统调用实现：校验权限与时间，初始化 stack hrtimer、绑定唤醒回调，把绝对到期时间传给 alarmtimer_do_nsleep 并更新剩余时间。
// 名称：alarm_timer_nsleep
// 地址：0xc044e0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alarm_timer_nsleep(uint param_1,uint param_2,int *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  byte in_Q;
  longlong lStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 ***apppuStack_80 [6];
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_30;

  if (param_1 == 8) {
    iVar7 = 0;
    bVar9 = true;
    bVar10 = true;
    bVar11 = false;
    bVar8 = false;
  }
  else {
    bVar10 = 8 < param_1;
    bVar11 = SBORROW4(param_1,9);
    bVar8 = (int)(param_1 - 9) < 0;
    bVar9 = param_1 == 9;
    if (bVar9) {
      iVar7 = 1;
    }
    else {
      iVar7 = -1;
    }
  }
  disableIRQinterrupts();
  if (_DAT_c0840d18 == 0) {
    iVar2 = -0x5f;
  }
  else {
    uVar6 = param_2 & 0xfffffffe;
    if (uVar6 == 0) {
      iVar2 = capable(0x23,param_2,
                      (uint)(byte)(bVar8 << 4 | bVar9 << 3 | bVar10 << 2 | bVar11 << 1 | in_Q) <<
                      0x1b);
      if (iVar2 == 0) {
        iVar2 = -1;
      }
      else {
        apppuStack_80[0] = apppuStack_80;
        hrtimer_init(auStack_68,*(undefined4 *)(&DAT_c0840d28 + iVar7 * 0x10),0);
        iVar2 = *param_3;
        lVar1 = (longlong)iVar2 * 1000000000 + (ulonglong)(uint)param_3[1];
        uStack_48 = 0xc044de6d;
        uStack_38 = 0xc044dcf9;
        iStack_34 = iVar7;
        uStack_30 = uVar6;
        if (param_2 != 1) {
          (**(code **)(&DAT_c0840d24 + iVar7 * 0x10))(&uStack_88);
          lStack_90 = lVar1;
          ktime_add_safe(&uStack_88,extraout_r1,uStack_88,uStack_84);
          lVar1 = CONCAT44(uStack_84,uStack_88);
          iVar2 = extraout_r1_00;
        }
        uVar5 = (undefined4)((ulonglong)lVar1 >> 0x20);
        uVar4 = (undefined4)lVar1;
        iVar3 = alarmtimer_do_nsleep(apppuStack_80,iVar2,uVar4,uVar5);
        iVar2 = 0;
        if (iVar3 == 0) {
          if ((_DAT_c083fdc0 != 0) &&
             (iVar2 = freezing_slow_path(*(undefined4 *)(((uint)&lStack_90 & 0xffffe000) + 0xc)),
             iVar2 != 0)) {
            alarmtimer_freezerset(uVar4,uVar5,iVar7);
          }
          if (param_2 == 1) {
            iVar2 = -0x202;
          }
          else if ((param_4 == 0) || (iVar2 = update_rmtp(uVar4,uVar5,iVar7,param_4), 0 < iVar2)) {
            iVar3 = *(int *)(((uint)&lStack_90 & 0xffffe000) + 0xc);
            iVar2 = -0x204;
            *(int *)(iVar3 + 0x1c8) = iVar7;
            *(longlong *)(iVar3 + 0x1d0) = lVar1;
            *(int *)(iVar3 + 0x1cc) = param_4;
            *(undefined4 *)(iVar3 + 0x1c0) = 0xc06ceb15;
          }
        }
      }
    }
    else {
      iVar2 = -0x16;
    }
  }
  return iVar2;
}
