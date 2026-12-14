// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418a8094、FUN_418b4d0c，使用字符串 "button-layout"，并访问全局量 DAT_41a3a5f0，按多分支选择处理路径。
// 名称：FUN_418af820
// 地址：0x418af820
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_418af820(int *param_1,undefined4 param_2,int param_3,QColor *param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  QStyleOption *pQVar5;
  QPixmap *pQVar6;
  int iVar7;
  bool *pbVar8;
  int iVar9;
  uint *puVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  QRect *pQVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  int local_230;
  uint *local_22c;
  uint local_218;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  undefined4 local_200;
  QIcon aQStack_1fc [4];
  QPalette aQStack_1f8 [8];
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  QPixmap aQStack_1d0 [8];
  QFont aQStack_1c8 [8];
  char local_1c0;
  undefined1 auStack_1bc [4];
  int local_1b8;
  int local_1b4;
  uint local_190;
  uint uStack_18c;
  uint local_188;
  uint uStack_184;
  int local_164;
  int local_160;
  uint local_150 [11];
  int local_124;
  int local_120;
  QPixmap aQStack_110 [32];
  undefined4 local_f0;
  uint local_d0;
  uint local_cc;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  int local_ac;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined1 auStack_6c [12];
  uint local_60;
  uint local_58;
  uint local_34;
  uint local_30;

  if ((DAT_41a3a5f0 != (int *)0x0) && (DAT_41a3a5f0 != param_1)) {
    piVar3 = (int *)FUN_418a9454();
    (**(code **)(*piVar3 + 100))(piVar3,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_418b4e60(auStack_208,param_1);
  FUN_418ac760(aQStack_1d0,param_1,param_5,param_3,0);
  uVar16 = extraout_r1;
  switch(param_2) {
  case 0:
    iVar7 = FUN_418a8094(param_3);
    uVar16 = 0;
    if (iVar7 == 0) goto switchD_418af880_caseD_6;
    FUN_418b4d0c(&local_90);
    FUN_418aac20(aQStack_1d0,auStack_6c,8,1);
    FUN_418aac20(aQStack_1d0,auStack_6c,6,9);
    FUN_418a918c(&local_218,aQStack_1d0,param_3 + 0x10);
    local_80 = local_218;
    uStack_7c = uStack_214;
    uStack_78 = uStack_210;
    uStack_74 = uStack_20c;
    FUN_418ac760(&local_190,param_1,param_5,param_3,0xb);
    FUN_418ac760(local_150,param_1,param_5,param_3,0xd);
    if (local_164 == 0) {
      bVar1 = false;
      if (local_160 != 0) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if (local_124 == 0) {
      uVar15 = 0;
      if (local_120 != 0) {
        uVar15 = 1;
      }
    }
    else {
      uVar15 = 1;
    }
    iVar7 = FUN_418b4fa6(aQStack_1d0);
    if (((iVar7 == 0) || (bVar1)) || (uVar15 != 0)) {
      iVar9 = 1;
      FUN_418ab90c(aQStack_1d0,param_4,param_3 + 0x10);
      iVar17 = 1;
LAB_418afad6:
      if ((*(int *)(param_3 + 0x30) << 0x1f < 0) && (iVar17 != 0)) {
        FUN_418ac760(aQStack_110,param_1,param_5,param_3,0xb);
        iVar7 = FUN_418b5010(aQStack_110);
        if (iVar7 == 0) {
          local_60 = 1;
          FUN_418bda88(param_1,0,&local_90,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(&local_1e0,param_1,0,param_3,1,param_5);
          FUN_418ab90c(aQStack_110,param_4,&local_1e0);
          FUN_418ac760(&local_d0,param_1,param_5,param_3,0xc);
          FUN_418a985c(&local_218,param_1,param_5,aQStack_110,&local_d0,0xc,&local_1e0,
                       *(undefined4 *)(param_3 + 0xc));
          local_1e0 = local_218;
          local_1dc = uStack_214;
          local_1d8 = uStack_210;
          local_1d4 = uStack_20c;
          FUN_418ab90c(&local_d0,param_4,&local_1e0);
          FUN_418b80d8(&local_d0);
        }
        FUN_418b80d8(aQStack_110);
      }
      if ((*(int *)(param_3 + 0x30) << 0x1e < 0) && (iVar9 != 0)) {
        FUN_418ac760(aQStack_110,param_1,param_5,param_3,0xd);
        iVar7 = FUN_418b5010(aQStack_110);
        if (iVar7 == 0) {
          local_60 = 2;
          FUN_418bda88(param_1,0,&local_90,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(&local_1e0,param_1,0,param_3,2,param_5);
          FUN_418ab90c(aQStack_110,param_4,&local_1e0);
          FUN_418ac760(&local_d0,param_1,param_5,param_3,0xe);
          FUN_418a985c(&local_218,param_1,param_5,aQStack_110,&local_d0,0xe,&local_1e0,
                       *(undefined4 *)(param_3 + 0xc));
          local_1e0 = local_218;
          local_1dc = uStack_214;
          local_1d8 = uStack_210;
          local_1d4 = uStack_20c;
          FUN_418ab90c(&local_d0,param_4,&local_1e0);
          FUN_418b80d8(&local_d0);
        }
        FUN_418b80d8(aQStack_110);
      }
    }
    else {
      local_d0 = uVar15;
      local_cc = uVar15;
      FUN_418ab448(aQStack_1d0,param_4,&local_80,0,0);
      if ((*(int *)(param_3 + 0x30) << 0x1f < 0) &&
         ((iVar9 = FUN_418aab04(param_1,param_5,0xb), iVar9 != 0 ||
          (iVar9 = FUN_418aab04(param_1,param_5,2), iVar9 != 0)))) {
        local_60 = local_60 & 0xfffffffe;
        iVar17 = iVar7;
      }
      else {
        iVar17 = 0;
      }
      iVar9 = 0;
      if ((*(int *)(param_3 + 0x30) << 0x1e < 0) &&
         ((iVar4 = FUN_418aab04(param_1,param_5,0xd), iVar4 != 0 ||
          (iVar4 = FUN_418aab04(param_1,param_5,1), iVar4 != 0)))) {
        local_60 = local_60 & 0xfffffffd;
        iVar9 = iVar7;
      }
      iVar7 = FUN_418b4fc2(aQStack_1d0);
      if (iVar7 == 0) {
        FUN_418bda88(param_1,0,&local_90,param_4,param_5);
      }
      else {
        piVar3 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar3 + 100))(piVar3,0,&local_90,param_4,param_5);
      }
      if ((iVar17 != 0) || (iVar9 != 0)) goto LAB_418afad6;
    }
    FUN_418b80d8(local_150);
    FUN_418b80d8(&local_190);
LAB_418afc94:
    QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    break;
  case 1:
    iVar7 = FUN_418a8044(param_3);
    uVar16 = 0;
    if (iVar7 == 0) goto switchD_418af880_caseD_6;
    FUN_418b4d40(&local_90,iVar7);
    FUN_418a918c(&local_218,aQStack_1d0,param_3 + 0x10);
    local_80 = local_218;
    uStack_7c = uStack_214;
    uStack_78 = uStack_210;
    uStack_74 = uStack_20c;
    local_230 = FUN_418b4fa6(aQStack_1d0);
    if (local_230 == 0) {
      FUN_418ab90c(aQStack_1d0,param_4,param_3 + 0x10);
LAB_418af972:
      if (*(int *)(param_3 + 0x30) << 0x1d < 0) {
        FUN_418ac760(aQStack_110,param_1,param_5,param_3,8);
        iVar7 = FUN_418b5010(aQStack_110);
        if (iVar7 == 0) {
          local_60 = 4;
          FUN_418bda88(param_1,1,&local_90,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(local_150,param_1,1,param_3,4,param_5);
          FUN_418ab90c(aQStack_110,param_4,local_150);
          FUN_418ac760(&local_d0,param_1,param_5,param_3,9);
          FUN_418a985c(&local_218,param_1,param_5,aQStack_110,&local_d0,9,local_150,
                       *(undefined4 *)(param_3 + 0xc));
          local_150[0] = local_218;
          local_150[1] = uStack_214;
          local_150[2] = uStack_210;
          local_150[3] = uStack_20c;
          FUN_418ab90c(&local_d0,param_4,local_150);
          FUN_418b80d8(&local_d0);
        }
        FUN_418b80d8(aQStack_110);
      }
    }
    else {
      local_d0 = 0;
      local_cc = 0;
      FUN_418ab448(aQStack_1d0,param_4,&local_80,0,0);
      FUN_418aac20(aQStack_1d0,auStack_6c,8,1);
      if ((*(int *)(param_3 + 0x30) << 0x1d < 0) &&
         ((iVar7 = FUN_418aab04(param_1,param_5,8), iVar7 != 0 ||
          (iVar7 = FUN_418aab04(param_1,param_5,9), iVar7 != 0)))) {
        local_60 = local_60 & 0xfffffffb;
      }
      else {
        local_230 = 0;
      }
      iVar7 = FUN_418b4fc2(aQStack_1d0);
      if (iVar7 == 0) {
        FUN_418bda88(param_1,1,&local_90,param_4,param_5);
      }
      else {
        piVar3 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar3 + 100))(piVar3,1,&local_90,param_4,param_5);
      }
      if (local_230 != 0) goto LAB_418af972;
    }
    FUN_418b51e2(&local_90);
    break;
  case 2:
    iVar7 = FUN_418a8060(param_3);
    uVar16 = 0;
    if (iVar7 != 0) {
      FUN_418b4cb4(&local_90,iVar7);
      uVar15 = FUN_418b5010(aQStack_1d0);
      if (uVar15 == 0) {
        FUN_418a918c(&local_218,aQStack_1d0);
        local_80 = local_218;
        uStack_7c = uStack_214;
        uStack_78 = uStack_210;
        uStack_74 = uStack_20c;
        local_d0 = uVar15;
        local_cc = uVar15;
        FUN_418ab448(aQStack_1d0,param_4,param_3 + 0x10,0,0);
        piVar3 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar3 + 100))(piVar3,2,&local_90,param_4,param_5);
      }
      else {
        FUN_418ab90c(aQStack_1d0,param_4,param_3 + 0x10);
        FUN_418bda88(param_1,2,param_3,param_4,param_5);
      }
      goto LAB_418afc94;
    }
    goto switchD_418af880_caseD_6;
  case 3:
    uVar18 = FUN_418a8060(param_3);
    uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar7 = (int)uVar18;
    if (iVar7 == 0) goto switchD_418af880_caseD_6;
    FUN_418ab90c(aQStack_1d0,param_4,param_3 + 0x10);
    pQVar6 = (QPixmap *)local_150;
    FUN_418ac760(pQVar6,param_1,param_5,param_3,0x31);
    FUN_418ac760(aQStack_110,param_1,param_5,param_3,0x32);
    iVar9 = FUN_418b5010(pQVar6);
    if (iVar9 == 0) {
      FUN_418b4cb4((QStyleOption *)&local_90,iVar7);
      iVar9 = FUN_418b5010(aQStack_110);
      if (iVar9 != 0) {
        local_60 = local_60 & 0xfffffffd;
      }
      piVar3 = (int *)FUN_418a9454(param_1);
      (**(code **)(*piVar3 + 100))(piVar3,3,(QStyleOption *)&local_90,param_4,param_5);
      if (iVar9 != 0) {
        QStyleOption::~QStyleOption((QStyleOption *)&local_90);
        goto LAB_418b0460;
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_90);
    }
    else {
LAB_418b0460:
      (**(code **)(*param_1 + 0x6c))(&local_1f0,param_1,3,param_3,1,param_5);
      if (*(int *)(iVar7 + 0x30) << 0x1f < 0) {
        FUN_418ab90c(pQVar6,param_4,&local_1f0);
      }
      if (*(int *)(iVar7 + 0x30) << 0x1e < 0) {
        (**(code **)(*param_1 + 0x6c))(&local_1e0,param_1,3,param_3,2,param_5);
        FUN_418ac760(&local_d0,param_1,param_5,param_3,0x34);
        iVar9 = FUN_418b5010(&local_d0);
        if (iVar9 != 0) {
          if (*(int *)(iVar7 + 0x38) == 1) {
            local_88 = local_1e0 + (int)((local_1d8 - local_1e0) + 1) / 2;
            local_84 = local_1e4;
          }
          else {
            local_84 = local_1dc + (int)((local_1d4 - local_1dc) + 1) / 2;
            local_88 = local_1e8;
          }
          local_90 = local_1f0;
          uStack_8c = local_1ec;
          FUN_418ab90c(&local_d0,param_4,&local_90);
        }
        FUN_418ac760(&local_90,param_1,param_5,param_3,0x33);
        iVar9 = FUN_418b5010(&local_90);
        if (iVar9 != 0) {
          if (*(int *)(iVar7 + 0x38) == 1) {
            local_190 = local_1e0 + (int)((local_1d8 - local_1e0) + 1) / 2 + 1;
            uStack_18c = local_1ec;
          }
          else {
            uStack_18c = local_1dc + (int)((local_1d4 - local_1dc) + 1) / 2 + 1;
            local_190 = local_1f0;
          }
          local_188 = local_1e8;
          uStack_184 = local_1e4;
          FUN_418ab90c(&local_90,param_4,&local_190);
        }
        FUN_418a928a(&local_190,aQStack_110,&local_1e0,9);
        FUN_418ab90c(aQStack_110,param_4,&local_190);
        FUN_418b80d8(&local_90);
        FUN_418b80d8(&local_d0);
      }
    }
    FUN_418b80d8(aQStack_110);
LAB_418aff18:
    FUN_418b80d8(pQVar6);
    break;
  case 4:
    uVar18 = FUN_418a7ffc(param_3);
    uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar7 = (int)uVar18;
    if (iVar7 == 0) goto switchD_418af880_caseD_6;
    FUN_418a7c34(&local_90,iVar7);
    FUN_418aac20(aQStack_1d0,auStack_6c,8,1);
    QFont::resolve((QFont *)&local_d0);
    uVar13 = local_cc;
    uVar15 = local_d0;
    puVar10 = (uint *)(param_3 + 0x10);
    local_d0 = local_34;
    local_34 = uVar15;
    local_cc = local_30;
    local_30 = uVar13;
    QFont::~QFont((QFont *)&local_d0);
    FUN_418a918c(&local_218,aQStack_1d0,puVar10);
    local_80 = local_218;
    uStack_7c = uStack_214;
    uStack_78 = uStack_210;
    uStack_74 = uStack_20c;
    uVar15 = *(uint *)(iVar7 + 0x38) & 0x14;
    uVar13 = *(uint *)(iVar7 + 0x38) & 4;
    iVar9 = FUN_418b4fa6(aQStack_1d0);
    if (iVar9 == 0) {
      FUN_418ab90c(aQStack_1d0,param_4,puVar10);
      FUN_418a9248(&local_218,aQStack_1d0,puVar10);
      local_80 = local_218;
      uStack_7c = uStack_214;
      uStack_78 = uStack_210;
      uStack_74 = uStack_20c;
      if (local_1c0 != '\0') {
        QFont::operator=((QFont *)&local_34,aQStack_1c8);
      }
      uVar15 = (uint)(uVar15 != 0);
      uVar13 = (uint)(uVar13 != 0);
      (**(code **)(*param_1 + 0x5c))(param_1,0x16,&local_90,param_4,param_5);
LAB_418b0256:
      FUN_418ac760(aQStack_110,param_1,param_5,param_3,0x11);
      (**(code **)(*param_1 + 0x6c))(&local_190,param_1,4,param_3,2,param_5);
      if (uVar13 == 0) {
        if (uVar15 != 0) {
          FUN_418ac760(&local_d0,param_1,param_5,param_3,0x13);
          uVar16 = *(undefined4 *)(param_3 + 0xc);
          uVar19 = 0x13;
          pQVar6 = aQStack_1d0;
          goto LAB_418b02d0;
        }
      }
      else {
        if (*(int *)(param_3 + 0x30) << 0x1e < 0) {
          iVar7 = FUN_418b5010(aQStack_110);
          if (iVar7 == 0) {
            local_80 = local_190;
            uStack_7c = uStack_18c;
            uStack_78 = local_188;
            uStack_74 = uStack_184;
            piVar3 = (int *)FUN_418a9454(param_1);
            (**(code **)(*piVar3 + 0x58))(piVar3,0x18,&local_90,param_4,param_5);
          }
          else {
            FUN_418ab90c(aQStack_110,param_4,&local_190);
          }
        }
        if (uVar15 != 0) {
          FUN_418ac760(&local_d0,param_1,param_5,param_3,0x12);
          uVar16 = *(undefined4 *)(param_3 + 0xc);
          uVar19 = 0x12;
          pQVar6 = aQStack_110;
          puVar10 = &local_190;
LAB_418b02d0:
          local_22c = &local_90;
          FUN_418a985c(local_150,param_1,param_5,pQVar6,&local_d0,uVar19,puVar10,uVar16);
          iVar7 = FUN_418b5010(&local_d0);
          if (iVar7 == 0) {
            local_80 = local_150[0];
            uStack_7c = local_150[1];
            uStack_78 = local_150[2];
            uStack_74 = local_150[3];
            piVar3 = (int *)FUN_418a9454(param_1);
            (**(code **)(*piVar3 + 0x58))(piVar3,0x13,local_22c,param_4,param_5);
          }
          else {
            FUN_418ab90c(&local_d0,param_4);
          }
          FUN_418b80d8(&local_d0);
        }
      }
      FUN_418b80d8(aQStack_110);
    }
    else {
      if (*(int *)(iVar7 + 0x30) << 0x1f < 0) {
        uVar12 = *(uint *)(iVar7 + 8);
        uVar14 = uVar12 & 0xfffffffb;
        if (((int)(uVar12 << 0x13) < 0) && ((~uVar12 & 0x2001) != 0)) {
          uVar14 = uVar12 & 0xfffffff9;
        }
        if (((int)(uVar12 << 0x1d) < 0) && (*(int *)(iVar7 + 0x34) << 0x1f < 0)) {
          uVar14 = uVar14 | 4;
        }
        uVar14 = uVar14 & 0x26;
        if (uVar14 == 0) {
          local_d0 = uVar14;
          local_cc = uVar14;
          FUN_418ab75c(aQStack_1d0,param_4,&local_80,&local_d0);
        }
      }
      if ((uVar15 == 0) || (uVar15 = FUN_418aab04(param_1,param_5,0x13), uVar15 == 0)) {
        uVar15 = 0;
      }
      else {
        local_58 = local_58 & 0xffffffef;
      }
      if ((uVar13 == 0) || (uVar13 = FUN_418aab04(param_1,param_5,0x11), uVar13 == 0)) {
        uVar13 = 0;
      }
      else {
        local_60 = local_60 & 0xfffffffd;
      }
      iVar9 = FUN_418b4fc2(aQStack_1d0);
      if ((iVar9 == 0) || (*(int *)(iVar7 + 0x38) << 0x1f < 0)) {
        FUN_418bda88(param_1,4,&local_90,param_4,param_5);
      }
      else {
        piVar3 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar3 + 100))(piVar3,4,&local_90,param_4,param_5);
      }
      if ((uVar15 != 0) || (uVar13 != 0)) goto LAB_418b0256;
    }
    FUN_418a7ec0(&local_90);
    break;
  case 5:
    uVar18 = FUN_418a80b0(param_3);
    uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar7 = (int)uVar18;
    if (iVar7 != 0) {
      FUN_418ac760(&local_d0,param_1,param_5,param_3,0x41);
      iVar9 = FUN_418b5010(&local_d0);
      if (((iVar9 != 0) || (local_b4 != 0)) || (local_ac != 0)) {
        FUN_418ab90c(&local_d0,param_4,param_3 + 0x10);
        FUN_418acc10(auStack_204,param_1,param_5,iVar7);
        local_1f0 = 0;
        local_1ec = 0;
        local_1e8 = 0xffffffff;
        local_1e4 = 0xffffffff;
        local_90 = 0x100;
        puVar10 = (uint *)FUN_418b5d98(auStack_204,(QColor *)&local_90);
        local_1f0 = *puVar10;
        local_1ec = puVar10[1];
        local_1e8 = puVar10[2];
        local_1e4 = puVar10[3];
        iVar9 = FUN_4188a94c((QColor *)&local_1f0);
        if (iVar9 != 0) {
          if (local_b8 != 0) {
            QPainter::setPen(param_4);
          }
          QColor::QColor((QColor *)&local_90,3);
          QPainter::fillRect((QRect *)param_4,(QColor *)&local_1f0);
          local_90 = local_1f0;
          uStack_8c = local_1ec;
          local_88 = local_1e8;
          local_84 = local_1e4;
          QPainter::drawText((QRect *)param_4,(int)&local_90,(QString *)0x181,
                             (QRect *)(iVar7 + 0x38));
        }
        QPixmap::QPixmap((QPixmap *)&local_190);
        local_90 = 1;
        puVar10 = (uint *)FUN_418b5d98(auStack_204,(QColor *)&local_90);
        local_1f0 = *puVar10;
        local_1ec = puVar10[1];
        local_1e8 = puVar10[2];
        local_1e4 = puVar10[3];
        iVar9 = FUN_4188a94c(&local_1f0);
        if (iVar9 != 0) {
          FUN_418ac760((QColor *)&local_90,param_1,param_5,param_3,0x49);
          FUN_418ab90c((QColor *)&local_90,param_4,&local_1f0);
          FUN_418a9248(&local_218,(QColor *)&local_90,&local_1f0);
          local_1f0 = local_218;
          local_1ec = uStack_214;
          local_1e8 = uStack_210;
          local_1e4 = uStack_20c;
          iVar9 = QIcon::isNull();
          if (iVar9 == 0) {
            QIcon::paint(iVar7 + 0x3c,param_4,&local_1f0,0x84,0,1);
          }
          else {
            uVar15 = (**(code **)(*param_1 + 0x70))(param_1,0x41,iVar7,param_5);
            (**(code **)(*param_1 + 0x80))((QIcon *)&local_1e0,param_1,0,0,param_5);
            local_150[0] = uVar15;
            local_150[1] = uVar15;
            QIcon::pixmap(aQStack_110,(QIcon *)&local_1e0,local_150,0,1);
            FUN_418a7864((QPixmap *)&local_190,aQStack_110);
            QPixmap::~QPixmap(aQStack_110);
            QIcon::~QIcon((QIcon *)&local_1e0);
            (**(code **)(*param_1 + 0x50))(param_1,param_4,&local_1f0,0x84,(QPixmap *)&local_190);
          }
          FUN_418b80d8(&local_90);
        }
        local_90 = 8;
        puVar10 = (uint *)FUN_418b5d98(auStack_204,&local_90);
        local_1f0 = *puVar10;
        local_1ec = puVar10[1];
        local_1e8 = puVar10[2];
        local_1e4 = puVar10[3];
        iVar9 = FUN_4188a94c(&local_1f0);
        if (iVar9 != 0) {
          FUN_418ac760(&local_90,param_1,param_5,param_3,0x42);
          FUN_418ab90c(&local_90,param_4,&local_1f0);
          FUN_418a9248(aQStack_110,&local_90,&local_1f0);
          FUN_41876a52(local_150,aQStack_110);
          if (*(char *)(iVar7 + 0x44) == '\v') {
            uVar16 = 8;
          }
          else {
            uVar16 = 3;
          }
          (**(code **)(*param_1 + 0x80))((QIcon *)&local_1e0,param_1,uVar16,0,param_5);
          QIcon::pixmap(aQStack_110,(QIcon *)&local_1e0,local_150,0,1);
          FUN_418a7864(&local_190,aQStack_110);
          QPixmap::~QPixmap(aQStack_110);
          QIcon::~QIcon((QIcon *)&local_1e0);
          (**(code **)(*param_1 + 0x50))(param_1,param_4,&local_1f0,0x84,&local_190);
          FUN_418b80d8(&local_90);
        }
        iVar7 = 0;
        local_150[0] = 0x44;
        local_150[1] = 0x43;
        local_150[2] = 0x47;
        local_150[3] = 0x45;
        local_150[4] = 0x46;
        local_150[5] = 0x48;
        do {
          uVar15 = local_150[iVar7];
          local_200 = *(undefined4 *)(&DAT_41a279ec + uVar15 * 8);
          puVar10 = (uint *)FUN_418b5d98(auStack_204);
          local_1f0 = *puVar10;
          local_1ec = puVar10[1];
          local_1e8 = puVar10[2];
          local_1e4 = puVar10[3];
          iVar9 = FUN_4188a94c(&local_1f0);
          if (iVar9 != 0) {
            FUN_418ac760(&local_90,param_1,param_5,param_3,uVar15);
            FUN_418ab90c(&local_90,param_4,&local_1f0);
            (**(code **)(*param_1 + 0x80))(aQStack_1fc,param_1);
            FUN_418a9248(&local_1e0,&local_90,&local_1f0);
            FUN_41876a52(aQStack_1f8,&local_1e0);
            QIcon::pixmap(aQStack_110,aQStack_1fc,aQStack_1f8,0,1);
            FUN_418a7864(&local_190,aQStack_110);
            QPixmap::~QPixmap(aQStack_110);
            QIcon::~QIcon(aQStack_1fc);
            (**(code **)(*param_1 + 0x50))(param_1,param_4,&local_1f0,0x84,&local_190);
            FUN_418b80d8(&local_90);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 != 6);
        QPixmap::~QPixmap((QPixmap *)&local_190);
        FUN_418b52a0(auStack_204);
        pQVar6 = (QPixmap *)&local_d0;
        goto LAB_418aff18;
      }
      FUN_418b80d8(&local_d0);
      uVar16 = extraout_r1_00;
    }
  default:
    goto switchD_418af880_caseD_6;
  case 7:
    uVar18 = FUN_418a80cc(param_3);
    uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
    pQVar5 = (QStyleOption *)uVar18;
    if (pQVar5 != (QStyleOption *)0x0) {
      local_1f0 = 0;
      local_1ec = 0;
      local_1e8 = 0xffffffff;
      local_1e4 = 0xffffffff;
      local_190 = 0;
      uStack_18c = 0;
      local_188 = 0xffffffff;
      uStack_184 = 0xffffffff;
      local_1e0 = 0;
      local_1dc = 0;
      local_1d8 = 0xffffffff;
      local_1d4 = 0xffffffff;
      if (*(int *)(pQVar5 + 0x30) << 0x1f < 0) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
        if (*(int *)(*(int *)(pQVar5 + 0x3c) + 4) != 0) {
          bVar1 = true;
        }
      }
      iVar7 = FUN_418b5010(aQStack_1d0);
      if ((iVar7 == 0) && ((!bVar1 || (iVar7 = FUN_418aab04(param_1,param_5,0xf), iVar7 == 0)))) {
        uVar18 = FUN_418aab04(param_1,param_5,5);
        uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
        if (((int)uVar18 == 0) && (((local_1b4 == 0 && (local_1c0 == '\0')) && (local_1b8 == 0))))
        goto switchD_418af880_caseD_6;
      }
      local_90 = 0;
      uStack_8c = 0;
      FUN_418ab75c(aQStack_1d0,param_4,param_3 + 0x10,(QRect *)&local_90);
      FUN_418ac760(aQStack_110,param_1,param_5,param_3,0xf);
      if (bVar1) {
        pQVar11 = (QRect *)&local_1f0;
        (**(code **)(*param_1 + 0x6c))(&local_218,param_1,7,param_3,2,param_5);
        local_1f0 = local_218;
        local_1ec = uStack_214;
        local_1e8 = uStack_210;
        local_1e4 = uStack_20c;
        FUN_41876a52(aQStack_1f8,pQVar11);
        QCommonStyle::subControlRect((QRect *)&local_90,param_1,7,param_3,2,param_5);
        FUN_41876a52((QRegion *)local_150,(QRect *)&local_90);
        FUN_4187ea64(&local_d0,aQStack_1f8,(QRegion *)local_150);
        local_1e8 = (local_d0 + local_1f0) - 1;
        local_1e4 = (local_cc + local_1ec) - 1;
        if ((*(uint *)(pQVar5 + 0x30) & 1) != 0) {
          (**(code **)(*param_1 + 0x6c))(&local_218,param_1,7,param_3,1,param_5);
          local_1e0 = local_218;
          local_1dc = uStack_214;
          local_1d8 = uStack_210;
          local_1d4 = uStack_20c;
          QRect::operator|((QRect *)&local_90,(QRect *)&local_1e0);
          pQVar11 = (QRect *)&local_90;
        }
        FUN_418a928a(&local_218,aQStack_110,pQVar11,7);
        local_190 = local_218;
        uStack_18c = uStack_214;
        local_188 = uStack_210;
        uStack_184 = uStack_20c;
        iVar7 = FUN_418b4f84(aQStack_110);
        if ((iVar7 != 0) && (iVar7 = FUN_418b4e8c(local_f0), iVar7 != 0)) goto LAB_418afd94;
        QPainter::save();
        QRegion::QRegion((QRegion *)local_150,param_3 + 0x10,0);
        QRegion::QRegion((QRegion *)&local_d0,&local_190,0);
        QRegion::operator-((QRegion *)&local_90,(QRegion *)local_150);
        QPainter::setClipRegion(param_4,(QRegion *)&local_90,1);
        QRegion::~QRegion((QRegion *)&local_90);
        QRegion::~QRegion((QRegion *)&local_d0);
        QRegion::~QRegion((QRegion *)local_150);
        bVar2 = true;
      }
      else {
LAB_418afd94:
        bVar2 = false;
      }
      (**(code **)(*param_1 + 0x6c))(local_150,param_1,7,param_3,8,param_5);
      QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_d0);
      QStyleOption::operator=((QStyleOption *)&local_d0,pQVar5);
      local_98 = *(undefined4 *)(pQVar5 + 0x38);
      local_a0 = *(uint *)(pQVar5 + 0x54);
      local_9c = *(undefined4 *)(pQVar5 + 0x58);
      local_c0 = local_150[0];
      uStack_bc = local_150[1];
      local_b8 = local_150[2];
      local_b4 = local_150[3];
      (**(code **)(*param_1 + 0x58))(param_1,4,(QStyleOptionFrame *)&local_d0,param_4,param_5);
      if (bVar2) {
        QPainter::restore();
      }
      pQVar6 = aQStack_110;
      if (bVar1) {
        FUN_418ab90c(pQVar6,param_4,&local_190);
      }
      if (*(int *)(pQVar5 + 0x30) << 0x1f < 0) {
        QStyleOptionButton::QStyleOptionButton((QStyleOptionButton *)&local_90);
        QStyleOption::operator=((QStyleOption *)&local_90,pQVar5);
        local_80 = local_1e0;
        uStack_7c = local_1dc;
        uStack_78 = local_1d8;
        uStack_74 = local_1d4;
        (**(code **)(*param_1 + 0x58))(param_1,0x1a,(QStyleOptionButton *)&local_90,param_4,param_5)
        ;
        FUN_418a7e88((QStyleOptionButton *)&local_90);
      }
      if (*(int *)(*(int *)(pQVar5 + 0x3c) + 4) != 0) {
        iVar7 = (**(code **)(*param_1 + 0x78))(param_1,0x29,param_3,param_5,0);
        uVar16 = 0x884;
        if (iVar7 == 0) {
          uVar16 = 0x8884;
        }
        QPalette::QPalette(aQStack_1f8,(QPalette *)(pQVar5 + 0x24));
        if (*(int *)(pQVar5 + 0x44) != 0) {
          FUN_418a78ba(aQStack_1f8,0,pQVar5 + 0x44);
        }
        FUN_418aac20(pQVar6,aQStack_1f8,0,10);
        (**(code **)(*param_1 + 0x4c))
                  (param_1,param_4,&local_1f0,uVar16,aQStack_1f8,*(uint *)(pQVar5 + 8) & 1,
                   pQVar5 + 0x3c,0);
        if (*(int *)(pQVar5 + 8) << 0x17 < 0) {
          QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_90);
          QStyleOption::operator=((QStyleOption *)&local_90,pQVar5);
          local_80 = local_1f0;
          uStack_7c = local_1ec;
          uStack_78 = local_1e8;
          uStack_74 = local_1e4;
          (**(code **)(*param_1 + 0x58))
                    (param_1,3,(QStyleOptionFocusRect *)&local_90,param_4,param_5);
          QStyleOption::~QStyleOption((QStyleOption *)&local_90);
        }
        QPalette::~QPalette(aQStack_1f8);
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_d0);
      goto LAB_418aff18;
    }
    goto switchD_418af880_caseD_6;
  case 8:
    iVar7 = FUN_418aab04(param_1,param_5,0x3e);
    if ((iVar7 == 0) && (iVar7 = FUN_418aab04(param_1,param_5,0x40), iVar7 == 0)) {
      uVar18 = FUN_418aab04(param_1,param_5,0x3f);
      uVar16 = (undefined4)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 == 0) goto switchD_418af880_caseD_6;
    }
    FUN_418a7724((QStyleOption *)&local_d0,"button-layout");
    FUN_418a773a(aQStack_110,local_d0,local_cc);
    FUN_418b5abe((QVariant *)&local_90,auStack_1bc,aQStack_110);
    QVariant::toList();
    QVariant::~QVariant((QVariant *)&local_90);
    FUN_4186e0ca(aQStack_110);
    if (*(int *)(local_1e0 + 0xc) == *(int *)(local_1e0 + 8)) {
      FUN_418a7724((QVariant *)&local_90,&DAT_419a19ce);
      FUN_418a773a(aQStack_110,local_90,uStack_8c);
      FUN_418a9fa6((QStyleOption *)&local_d0,aQStack_110);
      uVar15 = local_1e0;
      local_1e0 = local_d0;
      local_d0 = uVar15;
      FUN_418b5456((QStyleOption *)&local_d0);
      FUN_4186e0ca(aQStack_110);
    }
    QStyleOption::QStyleOption((QStyleOption *)&local_d0,1,0xf0000);
    local_a0 = 0;
    local_9c = 0;
    FUN_418b4c9c((QStyleOption *)&local_d0,param_3);
    local_a0 = 0;
    for (local_230 = 0; local_230 < *(int *)(local_1e0 + 0xc) - *(int *)(local_1e0 + 8);
        local_230 = local_230 + 1) {
      pbVar8 = (bool *)FUN_418b546c(&local_1e0,local_230);
      iVar7 = QVariant::toInt(pbVar8);
      if ((iVar7 - 0x3eU < 3) &&
         (uVar15 = *(uint *)(&DAT_41a279ec + iVar7 * 8), (uVar15 & *(uint *)(param_3 + 0x30)) != 0))
      {
        FUN_418ac760(&local_90,param_1,param_5,param_3,iVar7);
        iVar9 = FUN_418b5010(&local_90);
        if (iVar9 == 0) {
          local_a0 = uVar15 | local_a0;
        }
        else {
          (**(code **)(*param_1 + 0x6c))(aQStack_110,param_1,8,param_3,uVar15,param_5);
          FUN_418a928a(local_150,&local_90,aQStack_110,9);
          FUN_418ab90c(&local_90,param_4,local_150);
          (**(code **)(*param_1 + 0x80))
                    ((QIcon *)&local_190,param_1,
                     *(undefined4 *)(&DAT_419a1ca8 + (iVar7 - 0x3eU) * 4),param_3,0);
          FUN_418a9248(aQStack_110,&local_90,local_150);
          QIcon::paint((QIcon *)&local_190,param_4,aQStack_110,0x84,0,1);
          QIcon::~QIcon((QIcon *)&local_190);
        }
        FUN_418b80d8(&local_90);
      }
    }
    if (local_a0 != 0) {
      piVar3 = (int *)FUN_418a9454(param_1);
      (**(code **)(*piVar3 + 100))(piVar3,8,(QStyleOption *)&local_d0,param_4,param_5);
    }
    QStyleOption::~QStyleOption((QStyleOption *)&local_d0);
    FUN_418b5456(&local_1e0);
  }
  FUN_418b80d8(aQStack_1d0);
LAB_418aff6c:
  FUN_418b4e78(auStack_208);
  return;
switchD_418af880_caseD_6:
  piVar3 = (int *)FUN_418a9454(param_1,uVar16);
  (**(code **)(*piVar3 + 100))(piVar3,param_2,param_3,param_4,param_5);
  FUN_418b80d8(aQStack_1d0);
  goto LAB_418aff6c;
}
