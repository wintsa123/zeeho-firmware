// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::map、QPen::dashOffset、VectorFloatToSignedFixed、FUN_41b65344、FUN_41b6568c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b656c0
// 地址：0x41b656c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b656c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  byte bVar13;
  float extraout_s0;
  int iVar14;
  int extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  int extraout_s0_04;
  int extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined8 uVar16;
  undefined4 extraout_s1_00;
  undefined4 uVar18;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar17;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar19;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar20;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 uVar21;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 uVar22;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;

  uVar16 = CONCAT44(param_4,param_3);
  uVar15 = CONCAT44(param_2,param_1);
  pfVar6 = (float *)param_6[1];
  if (pfVar6 != (float *)0x0) {
    piVar8 = (int *)*param_6;
    if (piVar8 == (int *)0x0) {
      local_50._4_4_ = pfVar6[1];
      local_50._0_4_ = *pfVar6;
      uVar17 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
      uVar20 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = (undefined4)uVar17;
      local_60 = uVar17;
      QPen::dashOffset((QPen *)(*param_5 + 0x104));
      param_5[0x21a] = -0x80000000;
      param_5[0x21b] = -0x80000000;
      iVar4 = VectorFloatToSignedFixed(extraout_s0_03,0x20,6);
      param_5[0x13] = iVar4;
      pfVar7 = pfVar6 + param_6[2] * 2;
      if ((param_6[3] & 0x4000) == 0) {
        bVar1 = false;
        if (*pfVar6 == pfVar7[-2]) {
          if (pfVar6[1] == pfVar7[-1]) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_50._0_4_ = pfVar7[-2];
        local_50._4_4_ = pfVar7[-1];
        local_58 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
        FUN_41b65344((int)local_58,(int)((ulonglong)local_58 >> 0x20),uVar18,uVar20,param_5);
        uVar3 = 0;
        iVar4 = extraout_s0_04;
        uVar19 = extraout_s1_04;
        uVar21 = extraout_s2_04;
        uVar22 = extraout_s3_04;
      }
      else {
        uVar19 = extraout_s1_03;
        uVar21 = extraout_s2_03;
        uVar22 = extraout_s3_03;
        if ((char)param_5[0xe] == '\0') {
          uVar3 = 0;
          local_58 = CONCAT44(local_58._4_4_,(undefined4)local_58);
        }
        else {
          uVar3 = 1;
        }
      }
      bVar13 = *(byte *)(*param_5 + 0x22c);
      pfVar12 = pfVar6 + 2;
      while( true ) {
        uVar16 = CONCAT44(uVar22,uVar21);
        uVar15 = CONCAT44(uVar19,iVar4);
        uVar19 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if (pfVar7 <= pfVar12) break;
        local_68._0_4_ = *pfVar12;
        local_68._4_4_ = pfVar12[1];
        uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_68);
        if (((!bVar1) && ((char)param_5[0xe] != '\0')) && (pfVar12 == pfVar7 + -2)) {
          uVar3 = uVar3 | 2;
        }
        iVar14 = param_5[0x21a];
        iVar10 = param_5[0x21b];
        local_50 = uVar15;
        iVar4 = (*(code *)param_5[0xd])
                          ((int)uVar17,uVar19,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_5,
                           uVar3);
        uVar16 = uVar15;
        if (((((bVar13 & 10) == 2) && (iVar4 != 0)) &&
            ((param_5[0x21a] == iVar14 && ((param_5[0x21b] == iVar10 && (pfVar12 != pfVar6 + 2))))))
           && (uVar16 = uVar17, pfVar12 == pfVar7 + -2)) {
          uVar16 = uVar15;
        }
        uVar17 = uVar16;
        pfVar12 = pfVar12 + 2;
        uVar3 = 0;
        iVar4 = extraout_s0_05;
        uVar19 = extraout_s1_05;
        uVar21 = extraout_s2_05;
        uVar22 = extraout_s3_05;
      }
      if ((int)(param_6[3] << 0x11) < 0) {
        (*(code *)param_5[0xd])((int)uVar17,uVar19,uVar18,uVar20,param_5,0);
        uVar16 = CONCAT44(extraout_s3_06,extraout_s2_06);
        uVar15 = CONCAT44(extraout_s1_06,extraout_s0_06);
      }
    }
    else {
      iVar4 = param_6[2];
      piVar9 = piVar8;
      while( true ) {
        if (piVar8 + iVar4 <= piVar9) break;
        local_50._4_4_ = pfVar6[1];
        local_50._0_4_ = *pfVar6;
        piVar11 = piVar9 + 1;
        uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
        local_90 = uVar15;
        local_a0 = uVar15;
        QPen::dashOffset((QPen *)(*param_5 + 0x104));
        param_5[0x21a] = -0x80000000;
        param_5[0x21b] = -0x80000000;
        iVar14 = (int)(extraout_s0 * 64.0);
        param_5[0x13] = iVar14;
        piVar2 = piVar11;
        do {
          piVar5 = piVar2;
          if (piVar8 + iVar4 <= piVar5) break;
          piVar2 = piVar5 + 1;
        } while (*piVar5 != 0);
        iVar10 = ((int)piVar5 - (int)piVar9 >> 2) + -1;
        if ((*pfVar6 == pfVar6[iVar10 * 2]) && (pfVar6[1] == (pfVar6 + iVar10 * 2)[1])) {
          bVar13 = 0;
          local_50._0_4_ = pfVar6[iVar10 * 2 + -2];
          local_50._4_4_ = pfVar6[iVar10 * 2 + -1];
          uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
          local_50._4_4_ = pfVar6[iVar10 * 2 + 1];
          local_50._0_4_ = pfVar6[iVar10 * 2];
          local_80 = uVar15;
          uVar16 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
          local_88 = uVar16;
          FUN_41b65344((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
                       (int)((ulonglong)uVar16 >> 0x20),param_5);
          bVar1 = true;
          iVar14 = extraout_s0_00;
          uVar18 = extraout_s1_00;
          uVar20 = extraout_s2_00;
          uVar19 = extraout_s3_00;
        }
        else {
          bVar13 = *(byte *)(param_5 + 0xe);
          bVar1 = false;
          uVar18 = extraout_s1;
          uVar20 = extraout_s2;
          uVar19 = extraout_s3;
        }
        uVar16 = CONCAT44(uVar19,uVar20);
        uVar15 = CONCAT44(uVar18,iVar14);
        pfVar6 = pfVar6 + 2;
        while (piVar9 = piVar11, piVar11 < piVar5) {
          local_50._0_4_ = *pfVar6;
          local_50._4_4_ = pfVar6[1];
          uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
          local_78 = uVar15;
          local_98 = uVar15;
          if (*piVar11 == 1) {
            if (((!bVar1) && ((char)param_5[0xe] != '\0')) && (piVar11 == piVar5 + -1)) {
              bVar13 = bVar13 | 2;
            }
            pfVar7 = pfVar6 + 2;
            piVar11 = piVar11 + 1;
            (*(code *)param_5[0xd])((undefined4)local_a0,local_a0._4_4_,param_5,bVar13);
            uVar16 = CONCAT44(extraout_s3_01,extraout_s2_01);
            uVar15 = CONCAT44(extraout_s1_01,extraout_s0_01);
            local_a0 = local_98;
          }
          else {
            pfVar7 = pfVar6;
            uVar16 = uVar15;
            if (*piVar11 == 2) {
              if (((!bVar1) && ((char)param_5[0xe] != '\0')) && (piVar11 == piVar5 + -3)) {
                bVar13 = bVar13 | 2;
              }
              local_50._0_4_ = pfVar6[2];
              piVar11 = piVar11 + 3;
              local_50._4_4_ = pfVar6[3];
              pfVar7 = pfVar6 + 6;
              uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
              local_50._0_4_ = pfVar6[4];
              local_50._4_4_ = pfVar6[5];
              local_68 = uVar15;
              local_60 = uVar15;
              uVar15 = QTransform::map((QTransform *)(*param_5 + 0x6c),(QPointF *)&local_50);
              local_70 = uVar15;
              local_58 = uVar15;
              FUN_41b6568c(param_5,&local_a0,&local_98,&local_60,&local_58,bVar13);
              uVar16 = CONCAT44(extraout_s3_02,extraout_s2_02);
              uVar15 = CONCAT44(extraout_s1_02,extraout_s0_02);
              local_a0 = local_58;
            }
          }
          bVar13 = 0;
          pfVar6 = pfVar7;
        }
      }
    }
    (*(code *)param_5[0x214])
              ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar16,
               (int)((ulonglong)uVar16 >> 0x20),param_5[0x213],(int)param_5 + 0x52,*param_5 + 0x108)
    ;
    param_5[0x213] = 0;
  }
  return;
}
