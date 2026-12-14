// 功能：计算 wb 的位置比例：结合 wb 脏页量、阈值、写带宽与 dirty 域状态，经 pos_ratio_polynom 与 64 位除法求节流比例。
// 名称：wb_position_ratio
// 地址：0xc0468ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_position_ratio(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  uint extraout_r2_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uStack_30;
  int iStack_2c;

  uVar3 = param_1[4];
  piVar10 = (int *)*param_1;
  uVar8 = uVar3;
  if (uVar3 < _DAT_c0842378) {
    uVar8 = _DAT_c0842378;
  }
  uVar4 = param_1[7];
  iVar6 = piVar10[0x19];
  param_1[9] = 0;
  if ((uint)param_1[3] < uVar8) {
    uVar5 = (param_1[5] + uVar3 >> 1) + uVar8 >> 1;
    uVar11 = pos_ratio_polynom(uVar5);
    iVar2 = (int)(uVar11 >> 0x20);
    uVar3 = (uint)uVar11;
    if ((*(uint *)(*piVar10 + 0xc) & 0x10) == 0) {
      uVar3 = param_1[4];
      uVar8 = uVar8 - param_1[3] >> 3;
      if (uVar3 <= uVar4) {
        uVar4 = uVar3;
      }
      if (uVar8 < uVar4) {
        uVar8 = uVar4;
      }
      if (uVar8 >> 0x10 == 0) {
        uVar4 = __udivsi3(uVar8 << 0x10,uVar3 | 1);
      }
      else {
        __do_div64(uVar8 << 0x10,uVar8 >> 0x10);
        uVar4 = extraout_r2_00;
      }
      uVar3 = uVar3 + (iVar6 * 8 - uVar8);
      uVar7 = param_1[6];
      lVar1 = (ulonglong)uVar3 * (ulonglong)uVar4;
      iStack_2c = (int)((ulonglong)lVar1 >> 0x20);
      uStack_30 = (uint)lVar1;
      uVar3 = uStack_30 >> 0x10 | (uVar3 * ((int)uVar4 >> 0x1f) + iStack_2c) * 0x10000;
      iVar6 = ((uint)((ulonglong)uVar5 * (ulonglong)uVar4) >> 0x10 |
              (uVar5 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20)) *
              0x10000) + uVar3;
      if (uVar7 < iVar6 - (uVar3 >> 2)) {
        uVar7 = iVar6 - uVar7;
        lVar1 = (ulonglong)uVar7 * (uVar11 & 0xffffffff);
        uVar11 = div64_u64((int)lVar1,uVar7 * iVar2 + (int)((ulonglong)lVar1 >> 0x20),uVar3 | 1,0);
        uVar7 = param_1[6];
      }
      else {
        lVar1 = uVar11 + (iVar2 >> 0x1f & 3);
        iVar6 = (int)((ulonglong)lVar1 >> 0x20);
        uVar11 = CONCAT44(iVar6 >> 2,(uint)lVar1 >> 2 | iVar6 * 0x40000000);
      }
      iVar6 = (int)uVar11;
      if (uVar7 < uVar8 >> 1) {
        if (uVar8 >> 4 < uVar7) {
          lVar1 = (ulonglong)(uVar8 >> 1) * (uVar11 & 0xffffffff);
          uVar9 = (undefined4)lVar1;
          iVar6 = (uVar8 >> 1) * (int)(uVar11 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
          if (iVar6 == 0) {
            iVar6 = __udivsi3(uVar9,uVar7);
          }
          else {
            __do_div64(uVar9,iVar6);
            iVar6 = extraout_r2;
          }
        }
        else {
          iVar6 = iVar6 << 3;
        }
      }
      param_1[9] = iVar6;
    }
    else {
      uVar8 = param_1[6];
      if (uVar8 < 8) {
        uStack_30 = uVar3 * 2;
        iVar6 = iVar2 * 2 + (uint)CARRY4(uVar3,uVar3);
        if ((int)(-(uint)(0x800 < uStack_30) - iVar6) < 0 !=
            (SBORROW4(0,iVar6) != SBORROW4(-iVar6,(uint)(0x800 < uStack_30)))) {
          uStack_30 = 0x800;
        }
        param_1[9] = uStack_30;
      }
      else if ((uVar8 < uVar4) && (uVar5 = param_1[8] + uVar4 >> 1, uVar4 != uVar5 && uVar5 != 0)) {
        uVar12 = pos_ratio_polynom(uVar5,uVar8,uVar4);
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        uVar8 = (uint)uVar12;
        if ((int)((iVar6 - iVar2) - (uint)(uVar8 < uVar3)) < 0 !=
            (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)(uVar8 < uVar3)))) {
          uVar3 = uVar8;
        }
        param_1[9] = uVar3;
      }
    }
  }
  return;
}
