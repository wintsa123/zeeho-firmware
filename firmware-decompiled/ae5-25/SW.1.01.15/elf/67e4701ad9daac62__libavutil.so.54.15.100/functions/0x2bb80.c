// 功能：实现 av_reduce：处理相关业务逻辑；调用 av_gcd、FUN_0003e9f8、SBORROW4、VectorShiftRight、CARRY4，操作全局量 LAB_0002be10，根据条件分支处理，包含循环遍历。
// 名称：av_reduce
// 地址：0x2bb80
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_reduce(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
         uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  uint local_70;
  uint local_6c;
  ulonglong local_68;
  undefined8 local_60;
  uint local_50;
  uint local_44;

  uVar20 = CONCAT44(param_8,param_7);
  lVar18 = CONCAT44(param_6,param_5);
  lVar17 = CONCAT44(param_4,param_3);
  uVar3 = (int)param_4 >> 0x1f;
  iVar10 = (uVar3 ^ param_3) - uVar3;
  iVar11 = ((uVar3 ^ param_4) - uVar3) - (uint)((uVar3 ^ param_3) < uVar3);
  uVar3 = (int)param_6 >> 0x1f;
  iVar6 = (param_5 ^ uVar3) - uVar3;
  iVar9 = ((param_6 ^ uVar3) - uVar3) - (uint)((param_5 ^ uVar3) < uVar3);
  lVar16 = av_gcd(iVar10,iVar11,iVar6,iVar9);
  uVar1 = (undefined4)((ulonglong)lVar16 >> 0x20);
  uVar3 = param_6 >> 0x1f;
  if (lVar16 != 0) {
    lVar17 = FUN_0003e9f8(iVar10,iVar11,(int)lVar16,uVar1);
    lVar18 = FUN_0003e9f8(iVar6,iVar9,(int)lVar16,uVar1);
  }
  param_6 = (uint)((ulonglong)lVar18 >> 0x20);
  param_5 = (uint)lVar18;
  iVar6 = (int)((ulonglong)lVar17 >> 0x20);
  local_70 = (uint)lVar17;
  lVar16 = lVar17;
  if ((int)((iVar6 - param_6) - (uint)(local_70 < param_5)) < 0 !=
      (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(local_70 < param_5)))) {
    lVar16 = lVar18;
  }
  iVar9 = (int)((ulonglong)lVar16 >> 0x20);
  bVar12 = param_7 < (uint)lVar16;
  if ((int)((param_8 - iVar9) - (uint)bVar12) < 0 ==
      (SBORROW4(param_8,iVar9) != SBORROW4(param_8 - iVar9,(uint)bVar12))) {
    uVar1 = 1;
    local_6c = param_5;
  }
  else if (lVar18 == 0) {
    uVar1 = 1;
    local_70 = 1;
    local_6c = 0;
  }
  else {
    lVar19 = FUN_0003e9f8(local_70,iVar6,param_5,param_6);
    uVar8 = (uint)lVar19;
    lVar16 = lVar19 * lVar18;
    if ((int)((ulonglong)lVar19 >> 0x20) < (int)(uint)(uVar8 == 0)) {
      lVar19 = 1;
    }
    iVar6 = (int)((ulonglong)lVar19 >> 0x20);
    bVar12 = param_7 < (uint)lVar19;
    if ((int)((param_8 - iVar6) - (uint)bVar12) < 0 ==
        (SBORROW4(param_8,iVar6) != SBORROW4(param_8 - iVar6,(uint)bVar12))) {
      local_70 = 1;
      local_6c = 0;
      iVar6 = 0;
      uVar4 = 1;
      lVar16 = lVar17 - lVar16;
      do {
        lVar17 = lVar18;
        lVar18 = lVar16;
        uVar21 = uVar4;
        uVar2 = uVar8;
        param_6 = (uint)((ulonglong)lVar17 >> 0x20);
        param_5 = (uint)lVar17;
        uVar14 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
        local_50 = local_70;
        local_44 = local_6c;
        local_68 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
        uVar13 = VectorShiftRight(CONCAT44(local_6c,local_6c),0x20);
        local_6c = uVar21;
        if (lVar18 == 0) {
          uVar1 = 1;
          local_70 = uVar2;
          goto LAB_0002be10;
        }
        uVar8 = uVar21;
        uVar20 = FUN_0003e9f8(param_5,param_6,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20),uVar21,
                              iVar6);
        iVar9 = (int)(uVar20 >> 0x20);
        uVar15 = VectorShiftRight(CONCAT44(local_70,local_70),0x20);
        local_60._4_4_ = (int)(uVar14 >> 0x20);
        lVar16 = (uVar14 & 0xffffffff) * (uVar20 & 0xffffffff);
        uVar5 = (uint)lVar16;
        lVar19 = (local_68 & 0xffffffff) * (uVar20 & 0xffffffff);
        uVar7 = (uint)lVar19;
        uVar4 = (uint)uVar13 + uVar7;
        iVar6 = (int)((ulonglong)uVar13 >> 0x20) +
                (int)((ulonglong)lVar19 >> 0x20) +
                (int)uVar20 * (int)(local_68 >> 0x20) + uVar8 * iVar9 +
                (uint)CARRY4((uint)uVar13,uVar7);
        iVar10 = (int)((ulonglong)uVar15 >> 0x20);
        uVar7 = (uint)uVar15;
        uVar8 = uVar7 + uVar5;
        iVar9 = iVar10 + (int)((ulonglong)lVar16 >> 0x20) +
                         (int)uVar20 * local_60._4_4_ + uVar2 * iVar9 + (uint)CARRY4(uVar7,uVar5);
        uVar5 = uVar8;
        if ((int)((iVar9 - iVar6) - (uint)(uVar8 < uVar4)) < 0 !=
            (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(uVar8 < uVar4)))) {
          uVar5 = uVar4;
          iVar9 = iVar6;
        }
        local_70 = uVar2;
        lVar16 = lVar17 - lVar18 * uVar20;
      } while ((int)((param_8 - iVar9) - (uint)(param_7 < uVar5)) < 0 ==
               (SBORROW4(param_8,iVar9) != SBORROW4(param_8 - iVar9,(uint)(param_7 < uVar5))));
      iVar6 = (int)uVar21 >> 0x1f;
      local_60 = uVar14;
      if (uVar2 == 0) {
        lVar17 = lVar17 * (int)uVar21;
      }
      else {
        uVar20 = FUN_0003e9f8(param_7 - uVar7,(param_8 - iVar10) - (uint)(param_7 < uVar7),uVar2,
                              (int)uVar2 >> 0x1f);
        lVar17 = lVar17 * (int)uVar21;
      }
    }
    else {
      lVar17 = 0;
      uVar13 = 1;
      local_60 = 1;
      local_50 = 0;
      local_44 = 1;
      local_70 = 1;
      iVar6 = 0;
      local_6c = 0;
      local_68 = 0;
    }
    uVar8 = (uint)((ulonglong)lVar17 >> 0x20);
    uVar4 = (uint)(uVar20 >> 0x20);
    if (local_6c != 0) {
      uVar14 = FUN_0003e9f8(param_7 - local_44,
                            (param_8 - ((int)local_44 >> 0x1f)) - (uint)(param_7 < local_44),
                            local_6c,iVar6);
      uVar2 = (uint)(uVar14 >> 0x20);
      bVar12 = uVar4 <= uVar2;
      if (uVar2 == uVar4) {
        bVar12 = (uint)uVar20 <= (uint)uVar14;
      }
      if (!bVar12) {
        uVar20 = uVar14;
      }
    }
    uVar4 = (uint)(uVar20 * local_68);
    lVar18 = lVar18 * CONCAT44((int)((ulonglong)uVar13 >> 0x20) +
                               (int)(uVar20 * local_68 >> 0x20) * 2 + (uint)CARRY4(uVar4,uVar4) +
                               (uint)CARRY4((uint)uVar13,uVar4 * 2),(uint)uVar13 + uVar4 * 2);
    uVar4 = (uint)((ulonglong)lVar18 >> 0x20);
    bVar12 = uVar4 <= uVar8;
    if (uVar8 == uVar4) {
      bVar12 = (uint)lVar18 <= (uint)lVar17;
    }
    if (bVar12) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      local_70 = (int)local_60 * (int)uVar20 + local_50;
      local_6c = (int)local_68 * (int)uVar20 + local_44;
    }
  }
LAB_0002be10:
  if (param_4 >> 0x1f != uVar3) {
    local_70 = -local_70;
  }
  *param_1 = local_70;
  *param_2 = local_6c;
  return uVar1;
}
