// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00018834、SBORROW4、CARRY4、__errno_location，使用字符串 "p != NULL"，并访问全局量 DAT_00018dd4，根据条件分支处理。
// 名称：FUN_00012c3c
// 地址：0x12c3c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int * FUN_00012c3c(undefined4 *param_1,int *param_2)

{
  short sVar1;
  longlong lVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 local_50;
  undefined8 local_48;
  int local_3c;
  int local_38;
  int local_34;

  uVar8 = *param_1;
  uVar10 = param_1[1];
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("p != NULL","time64.c",0x237,"gmtime64_r");
  }
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = (int)&DAT_00018dd4;
  FUN_00018834(uVar8,uVar10,0x3c,0);
  uVar15 = FUN_00018834(uVar8,uVar10,0x3c,0);
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_00018834((int)uVar15,uVar8,0x3c,0);
  uVar15 = FUN_00018834((int)uVar15,uVar8,0x3c,0);
  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
  FUN_00018834((int)uVar15,uVar8,0x18,0);
  local_50 = FUN_00018834((int)uVar15,uVar8,0x18,0);
  iVar13 = extraout_r2_00;
  local_34 = extraout_r2;
  if (extraout_r2 < 0) {
    iVar13 = extraout_r2_00 + -1;
    local_34 = extraout_r2 + 0x3c;
  }
  local_3c = extraout_r2_01;
  if (iVar13 < 0) {
    iVar13 = iVar13 + 0x3c;
    local_3c = extraout_r2_01 + -1;
  }
  if (local_3c < 0) {
    local_3c = local_3c + 0x18;
    local_50 = local_50 - 1;
  }
  FUN_00018834((uint)local_50 + 4,local_50._4_4_ + (uint)(0xfffffffb < (uint)local_50),7,0);
  local_38 = extraout_r2_02;
  if (extraout_r2_02 < 0) {
    local_38 = extraout_r2_02 + 7;
  }
  if ((int)(-(uint)(0x3636 < (uint)local_50) - local_50._4_4_) < 0 ==
      (SBORROW4(0,local_50._4_4_) != SBORROW4(-local_50._4_4_,(uint)(0x3636 < (uint)local_50)))) {
    if ((longlong)local_50 < 0) {
      iVar5 = FUN_00018834((uint)local_50,local_50._4_4_,0x23ab1,0);
      iVar5 = iVar5 + 1;
      if (iVar5 == 0) {
        uVar11 = 0xfffffe93;
        iVar5 = -1;
        iVar7 = 0x16d;
        local_48 = 0x45;
        uVar6 = 0;
      }
      else {
        local_50 = (longlong)iVar5 * -0x23ab1 + local_50;
        lVar2 = (longlong)iVar5 * 400 + 0x7b1;
        local_48 = (longlong)iVar5 * 400 + 0x45;
        FUN_00018834((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),400,0);
        uVar6 = (uint)(extraout_r3_02 == 0 && extraout_r2_06 == 0);
        iVar7 = (int)(short)(&DAT_00018f44)[uVar6];
        uVar11 = -iVar7;
        iVar5 = (int)uVar11 >> 0x1f;
      }
      if ((int)((local_50._4_4_ - iVar5) - (uint)((uint)local_50 < uVar11)) < 0 !=
          (SBORROW4(local_50._4_4_,iVar5) !=
          SBORROW4(local_50._4_4_ - iVar5,(uint)((uint)local_50 < uVar11)))) {
        uVar11 = (uint)local_48 + 0x76b;
        local_48._4_4_ = local_48._4_4_ + (uint)(0xfffff894 < (uint)local_48);
        do {
          while( true ) {
            uVar6 = (uint)(short)iVar7;
            bVar14 = CARRY4((uint)local_50,uVar6);
            local_50._0_4_ = (uint)local_50 + uVar6;
            local_50._4_4_ = local_50._4_4_ + ((int)uVar6 >> 0x1f) + (uint)bVar14;
            FUN_00018834(uVar11,local_48._4_4_,400,0);
            iVar12 = uVar11 - 0x76c;
            iVar5 = local_48._4_4_ + (uint)(0x76b < uVar11);
            if ((extraout_r3_04 != 0 || extraout_r2_08 != 0) &&
               (((uVar11 & 3) != 0 ||
                (FUN_00018834(uVar11,local_48._4_4_,100,0),
                extraout_r3_03 == 0 && extraout_r2_07 == 0)))) break;
            bVar14 = uVar11 != 0;
            uVar11 = uVar11 - 1;
            local_48._4_4_ = local_48._4_4_ + -1 + (uint)bVar14;
            iVar7 = 0x16e;
            uVar6 = 1;
            if ((int)((local_50._4_4_ + 1) - (uint)((uint)local_50 < 0xfffffe92)) < 0 ==
                (SBORROW4(local_50._4_4_,-1) !=
                SBORROW4(local_50._4_4_ + 1,(uint)((uint)local_50 < 0xfffffe92))))
            goto LAB_00013082;
          }
          bVar14 = uVar11 != 0;
          uVar11 = uVar11 - 1;
          local_48._4_4_ = local_48._4_4_ + -1 + (uint)bVar14;
          iVar7 = 0x16d;
          uVar6 = 0;
        } while ((int)((local_50._4_4_ + 1) - (uint)((uint)local_50 < 0xfffffe93)) < 0 !=
                 (SBORROW4(local_50._4_4_,-1) !=
                 SBORROW4(local_50._4_4_ + 1,(uint)((uint)local_50 < 0xfffffe93))));
LAB_00013082:
        local_48 = CONCAT44(iVar5 + -1,iVar12);
      }
      uVar9 = (uint)(byte)(&DAT_00018e47)[uVar6 * 0xc];
      uVar11 = -uVar9;
      iVar5 = (int)uVar11 >> 0x1f;
      if ((int)((local_50._4_4_ - iVar5) - (uint)((uint)local_50 < uVar11)) < 0 ==
          (SBORROW4(local_50._4_4_,iVar5) !=
          SBORROW4(local_50._4_4_ - iVar5,(uint)((uint)local_50 < uVar11)))) {
        iVar5 = 0xb;
      }
      else {
        iVar5 = 0xb;
        pbVar3 = &DAT_00018e46 + uVar6 * 0xc;
        do {
          bVar14 = CARRY4((uint)local_50,uVar9);
          local_50._0_4_ = (uint)local_50 + uVar9;
          uVar9 = (uint)*pbVar3;
          local_50._4_4_ = local_50._4_4_ + (uint)bVar14;
          iVar5 = iVar5 + -1;
          uVar11 = -uVar9;
          iVar7 = (int)uVar11 >> 0x1f;
          pbVar3 = pbVar3 + -1;
        } while ((int)((local_50._4_4_ - iVar7) - (uint)((uint)local_50 < uVar11)) < 0 !=
                 (SBORROW4(local_50._4_4_,iVar7) !=
                 SBORROW4(local_50._4_4_ - iVar7,(uint)((uint)local_50 < uVar11))));
      }
      local_50 = (ulonglong)((uint)local_50 + uVar9);
      goto LAB_00012ed6;
    }
    local_48 = 0x46;
  }
  else {
    local_50 = CONCAT44(local_50._4_4_ + -1 + (uint)(0x3636 < (uint)local_50),
                        (uint)local_50 - 0x3637);
    local_48 = 0x6c;
  }
  uVar16 = FUN_00018834((uint)local_50,local_50._4_4_,0x23ab1,0);
  iVar5 = (int)(uVar16 >> 0x20);
  uVar11 = (uint)uVar16;
  if (uVar11 == 0) {
    uVar9 = (uint)local_48 + 0x76c;
    uVar6 = (uint)(0xfffff893 < (uint)local_48);
LAB_0001310c:
    if (((uVar9 & 3) == 0) &&
       (FUN_00018834(uVar9,uVar6,100,0), extraout_r3_05 != 0 || extraout_r2_09 != 0))
    goto LAB_00012dd0;
    uVar11 = 0x16d;
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)local_48 + uVar11 * 400;
    iVar7 = ((((iVar5 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11)) * 8 |
              uVar11 * 3 >> 0x1d) + iVar5 + (uint)CARRY4(uVar11 * 0x18,uVar11)) * 0x10 |
            uVar11 * 0x19 >> 0x1c) + (uint)CARRY4((uint)local_48,uVar11 * 400);
    uVar9 = uVar6 + 0x76c;
    local_48 = CONCAT44(iVar7,uVar6);
    uVar6 = iVar7 + (uint)(0xfffff893 < uVar6);
    lVar2 = (uVar16 & 0xffffffff) * 0xfffdc54f + CONCAT44(iVar5 * -0x23ab1 - uVar11,(uint)local_50);
    local_50 = CONCAT44(local_50._4_4_ + (int)((ulonglong)lVar2 >> 0x20),(int)lVar2);
    FUN_00018834(uVar9,uVar6,400,0);
    if (extraout_r3 != 0 || extraout_r2_03 != 0) goto LAB_0001310c;
LAB_00012dd0:
    uVar11 = 0x16e;
    uVar6 = 1;
  }
  if ((int)(uint)((uint)local_50 < uVar11) <= local_50._4_4_) {
    uVar9 = (uint)local_48 + 0x76d;
    local_48._4_4_ = local_48._4_4_ + (uint)(0xfffff892 < (uint)local_48);
    do {
      while( true ) {
        FUN_00018834(uVar9,local_48._4_4_,400,0);
        bVar14 = (uint)local_50 < uVar11;
        local_50._0_4_ = (uint)local_50 - uVar11;
        local_50._4_4_ = local_50._4_4_ - (uint)bVar14;
        iVar7 = uVar9 - 0x76c;
        iVar5 = local_48._4_4_ + (uint)(0x76b < uVar9);
        if ((extraout_r3_01 != 0 || extraout_r2_05 != 0) &&
           (((uVar9 & 3) != 0 ||
            (FUN_00018834(uVar9,local_48._4_4_,100,0), extraout_r3_00 == 0 && extraout_r2_04 == 0)))
           ) break;
        bVar14 = 0xfffffffe < uVar9;
        uVar9 = uVar9 + 1;
        uVar11 = 0x16e;
        local_48._4_4_ = local_48._4_4_ + (uint)bVar14;
        uVar6 = 1;
        if (local_50._4_4_ < (int)(uint)((uint)local_50 < 0x16e)) goto LAB_00012e84;
      }
      bVar14 = 0xfffffffe < uVar9;
      uVar9 = uVar9 + 1;
      uVar11 = 0x16d;
      local_48._4_4_ = local_48._4_4_ + (uint)bVar14;
      uVar6 = 0;
    } while ((int)(uint)((uint)local_50 < 0x16d) <= local_50._4_4_);
LAB_00012e84:
    local_48 = CONCAT44(iVar5 + -1,iVar7);
  }
  uVar11 = (uint)(byte)(&DAT_00018e3c)[uVar6 * 0xc];
  if (local_50._4_4_ < (int)(uint)((uint)local_50 < uVar11)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    pbVar3 = &UNK_00018e3d + uVar6 * 0xc;
    do {
      bVar14 = (uint)local_50 < uVar11;
      local_50._0_4_ = (uint)local_50 - uVar11;
      local_50._4_4_ = local_50._4_4_ - (uint)bVar14;
      uVar11 = (uint)*pbVar3;
      iVar5 = iVar5 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((int)(uint)((uint)local_50 < uVar11) <= local_50._4_4_);
  }
LAB_00012ed6:
  param_2[5] = (uint)local_48;
  if ((int)(uint)local_48 >> 0x1f != local_48._4_4_) {
    piVar4 = __errno_location();
    *piVar4 = 0x4b;
    return (int *)0x0;
  }
  param_2[2] = local_3c;
  param_2[6] = local_38;
  *param_2 = local_34;
  sVar1 = *(short *)(&DAT_00018f08 + (uVar6 * 0xc + iVar5) * 2);
  param_2[1] = iVar13;
  param_2[4] = iVar5;
  param_2[3] = (uint)local_50 + 1;
  param_2[7] = (uint)local_50 + (int)sVar1;
  iVar13 = FUN_000121f0(param_2);
  if (iVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("check_tm(p)","time64.c",0x2a6,"gmtime64_r");
  }
  return param_2;
}
