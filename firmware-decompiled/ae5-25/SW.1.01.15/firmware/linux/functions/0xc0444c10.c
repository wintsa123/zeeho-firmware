// 功能：把 hrtimer 的到期时间按 interval 整数倍向前推进，返回推进次数并防止时间溢出
// 名称：hrtimer_forward
// 地址：0xc0444c10
// 组件：Linux
// 反编译器：Ghidra 12.2

int hrtimer_forward(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                   uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  uint uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_30;

  uVar9 = *(uint *)(param_1 + 0x10);
  lVar3 = *(longlong *)(param_1 + 0x10);
  uVar4 = param_3 - uVar9;
  iVar5 = (param_4 - *(int *)(param_1 + 0x14)) - (uint)(param_3 < uVar9);
  if (iVar5 < 0) {
    return 0;
  }
  uVar9 = *(byte *)(param_1 + 0x28) & 1;
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    uVar7 = DAT_c08008a0;
    if ((int)((uVar9 - param_6) - (uint)(DAT_c08008a0 < param_5)) < 0 !=
        (SBORROW4(uVar9,param_6) != SBORROW4(uVar9 - param_6,(uint)(DAT_c08008a0 < param_5)))) {
      uVar7 = param_5;
      uVar9 = param_6;
    }
    lVar2 = CONCAT44(uVar9,uVar7);
    if ((int)((iVar5 - uVar9) - (uint)(uVar4 < uVar7)) < 0 ==
        (SBORROW4(iVar5,uVar9) != SBORROW4(iVar5 - uVar9,(uint)(uVar4 < uVar7)))) {
      lVar12 = __ktime_divns(uVar4,iVar5,uVar7,uVar9);
      lVar1 = lVar12 * lVar2;
      uStack_30 = (uint)lVar1;
      lVar3 = lVar1 + lVar3;
      iVar5 = (int)((ulonglong)lVar3 >> 0x20);
      uVar4 = uStack_30 + *(uint *)(param_1 + 0x18);
      uVar6 = (int)((ulonglong)lVar1 >> 0x20) +
              *(int *)(param_1 + 0x1c) + (uint)CARRY4(uStack_30,*(uint *)(param_1 + 0x18));
      bVar11 = param_3 < (uint)lVar3;
      *(uint *)(param_1 + 0x1c) = uVar6;
      *(uint *)(param_1 + 0x18) = uVar4;
      *(longlong *)(param_1 + 0x10) = lVar3;
      if ((int)((param_4 - iVar5) - (uint)bVar11) < 0 !=
          (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)bVar11))) {
        return (int)lVar12;
      }
      iVar5 = (int)lVar12 + 1;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x1c);
      iVar5 = 1;
    }
    iVar10 = (int)((ulonglong)lVar3 >> 0x20);
    uStack_48 = (uint)lVar3;
    lVar1 = lVar3 + lVar2;
    iVar8 = (int)((ulonglong)lVar1 >> 0x20);
    if ((int)((uVar9 - iVar10) - (uint)(uVar7 < uStack_48)) < 0 !=
        (SBORROW4(uVar9,iVar10) != SBORROW4(uVar9 - iVar10,(uint)(uVar7 < uStack_48)))) {
      lVar2 = lVar3;
    }
    iVar10 = (int)((ulonglong)lVar2 >> 0x20);
    bVar11 = (uint)lVar1 < (uint)lVar2;
    if ((int)((iVar8 - iVar10) - (uint)bVar11) < 0 !=
        (SBORROW4(iVar8,iVar10) != SBORROW4(iVar8 - iVar10,(uint)bVar11))) {
      lVar1 = 0x7fffffffffffffff;
    }
    uStack_40 = uVar7 + uVar4;
    *(longlong *)(param_1 + 0x10) = lVar1;
    iStack_3c = uVar9 + uVar6 + CARRY4(uVar7,uVar4);
    if ((int)((uVar9 - uVar6) - (uint)(uVar7 < uVar4)) < 0 !=
        (SBORROW4(uVar9,uVar6) != SBORROW4(uVar9 - uVar6,(uint)(uVar7 < uVar4)))) {
      uVar7 = uVar4;
      uVar9 = uVar6;
    }
    if ((int)((iStack_3c - uVar9) - (uint)(uStack_40 < uVar7)) < 0 !=
        (SBORROW4(iStack_3c,uVar9) != SBORROW4(iStack_3c - uVar9,(uint)(uStack_40 < uVar7)))) {
      uStack_40 = 0xffffffff;
      iStack_3c = 0x7fffffff;
    }
    *(uint *)(param_1 + 0x18) = uStack_40;
    *(int *)(param_1 + 0x1c) = iStack_3c;
  }
  else {
    warn_slowpath_null("kernel/time/hrtimer.c",0x341);
    iVar5 = 0;
  }
  return iVar5;
}
