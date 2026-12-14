// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、SBORROW4、FUN_00018834、CARRY4，操作全局量 LAB_00012798、LAB_000127c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000126bc
// 地址：0x126bc
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined8 FUN_000126bc(uint *param_1)

{
  longlong lVar1;
  uint uVar2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  uint uVar7;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int iVar8;
  int extraout_r3_04;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 local_40;

  uVar7 = param_1[5];
  local_40 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
  uVar12 = (uint)local_40;
  iVar11 = (int)((ulonglong)local_40 >> 0x20);
  if (((int)uVar7 < 0x65) &&
     ((int)((-1 - iVar11) - (uint)(0xfffffed3 < uVar12)) < 0 !=
      (SBORROW4(-1,iVar11) != SBORROW4(-1 - iVar11,(uint)(0xfffffed3 < uVar12))))) {
    lVar1 = 0;
  }
  else {
    lVar14 = FUN_00018834(uVar12 - 100,iVar11 + -1 + (uint)(99 < uVar12),400,0);
    lVar1 = lVar14 * 0x23ab1;
    uVar7 = (int)lVar14 * 400;
    local_40 = CONCAT44((iVar11 - ((int)uVar7 >> 0x1f)) - (uint)(uVar12 < uVar7),
                        uVar12 + (int)lVar14 * -400);
  }
  if (local_40._4_4_ < (int)(uint)((uint)local_40 < 0x47)) {
    if (local_40._4_4_ != 0 || (uint)local_40 != 0x46) {
      uVar7 = 0x7b1;
      iVar11 = 0;
      do {
        FUN_00018834(uVar7,iVar11,400,0);
        uVar12 = 0x16e;
        if (((extraout_r3_02 != 0 || extraout_r2_02 != 0) && (uVar12 = 0x16d, (uVar7 & 3) == 0)) &&
           (FUN_00018834(uVar7,iVar11,100,0), extraout_r3_03 != 0 || extraout_r2_03 != 0)) {
          uVar12 = 0x16e;
        }
        uVar2 = uVar7 - 0x76d;
        iVar8 = iVar11 + -1 + (uint)(0x76c < uVar7);
        lVar1 = CONCAT44((int)((ulonglong)lVar1 >> 0x20) - (uint)((uint)lVar1 < uVar12),
                         (uint)lVar1 - uVar12);
        bVar13 = uVar7 != 0;
        uVar7 = uVar7 - 1;
        iVar11 = iVar11 + -1 + (uint)bVar13;
        bVar13 = uVar2 < (uint)local_40;
        lVar14 = lVar1;
      } while ((int)((iVar8 - local_40._4_4_) - (uint)bVar13) < 0 ==
               (SBORROW4(iVar8,local_40._4_4_) != SBORROW4(iVar8 - local_40._4_4_,(uint)bVar13)));
      goto LAB_00012798;
    }
  }
  else {
    uVar7 = 0x7b2;
    iVar11 = 0;
    do {
      FUN_00018834(uVar7,iVar11,400,0);
      uVar12 = 0x16e;
      if (((extraout_r3 != 0 || extraout_r2 != 0) && (uVar12 = 0x16d, (uVar7 & 3) == 0)) &&
         (FUN_00018834(uVar7,iVar11,100,0), extraout_r3_00 != 0 || extraout_r2_00 != 0)) {
        uVar12 = 0x16e;
      }
      bVar13 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iVar11 = iVar11 + (uint)bVar13;
      lVar14 = lVar1 + (ulonglong)uVar12;
      lVar1 = lVar1 + (ulonglong)uVar12;
    } while (local_40._4_4_ + (uint)(0xfffff893 < (uint)local_40) != iVar11 ||
             (uint)local_40 + 0x76c != uVar7);
LAB_00012798:
    lVar1 = lVar14;
    uVar7 = (uint)local_40 + 0x76c;
    local_40._4_4_ = local_40._4_4_ + (uint)(0xfffff893 < (uint)local_40);
    FUN_00018834(uVar7,local_40._4_4_,400,0);
    if (extraout_r3_01 == 0 && extraout_r2_01 == 0) {
      uVar7 = 1;
      goto LAB_000127c0;
    }
    if ((uVar7 & 3) == 0) {
      FUN_00018834(uVar7,local_40._4_4_,100,0);
      uVar7 = (uint)(extraout_r3_04 != 0 || extraout_r2_04 != 0);
      goto LAB_000127c0;
    }
  }
  uVar7 = 0;
LAB_000127c0:
  uVar3 = param_1[3] - 1;
  uVar12 = *param_1;
  uVar2 = param_1[1] * 0x3c;
  uVar9 = (uint)(lVar1 + (int)*(short *)(&DAT_00018f08 + (uVar7 * 0xc + param_1[4]) * 2));
  lVar14 = (ulonglong)(uVar9 + uVar3) * 0x15180;
  uVar4 = (uint)lVar14;
  uVar10 = param_1[2] * 0xe10;
  uVar5 = uVar4 + uVar10;
  uVar6 = uVar5 + uVar2;
  return CONCAT44(((int)((ulonglong)
                         (lVar1 + (int)*(short *)(&DAT_00018f08 + (uVar7 * 0xc + param_1[4]) * 2))
                        >> 0x20) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar9,uVar3)) * 0x15180 +
                  (int)((ulonglong)lVar14 >> 0x20) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar4,uVar10) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5,uVar2) +
                  ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12),uVar6 + uVar12);
}
