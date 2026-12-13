// 功能：QCommonStyle：绘制 ComplexControl。
// 名称：drawComplexControl
// 地址：0x418a326c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QCommonStyle::drawComplexControl(QStyle::ComplexControl, QStyleOptionComplex const*, QPainter*,
   QWidget const*) const */

void __thiscall
QCommonStyle::drawComplexControl
          (QCommonStyle *this,undefined4 param_2,int param_3,QColor *param_4,undefined4 param_5)

{
  int iVar1;
  float *pfVar2;
  QStyleOption *pQVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  QPalette *pQVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float local_190;
  float local_18c;
  char *local_188;
  char *pcStack_184;
  uint uStack_180;
  char *pcStack_17c;
  char *local_178;
  undefined4 local_174;
  char *local_170;
  char *local_16c;
  char *local_168;
  uint local_164;
  char *local_160;
  char *local_15c;
  char *local_158;
  uint uStack_154;
  char *local_150;
  char *local_14c;
  char *pcStack_148;
  uint local_144;
  char *pcStack_140;
  char *local_13c;
  char *local_138;
  uint local_134;
  char *local_130;
  QPalette aQStack_128 [12];
  char *local_11c;
  char *local_118;
  char *local_114;
  char *local_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  char *local_100;
  char *local_b8;
  undefined4 local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  QPalette aQStack_94 [12];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  QStyleOption local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  QStyleOption local_54;

  switch(param_2) {
  case 0:
    pQVar3 = (QStyleOption *)FUN_418a8094(param_3);
    if (pQVar3 == (QStyleOption *)0x0) {
      return;
    }
    QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)&local_b8,1,0xf0002);
    local_7c = 0;
    QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
    local_88 = *(undefined4 *)(pQVar3 + 0x30);
    local_84 = *(undefined4 *)(pQVar3 + 0x34);
    local_80 = *(undefined4 *)(pQVar3 + 0x38);
    local_7c = *(undefined4 *)(pQVar3 + 0x3c);
    local_78 = CONCAT31(local_78._1_3_,pQVar3[0x40]);
    if ((pQVar3[0x40] != (QStyleOption)0x0) && (*(int *)(pQVar3 + 0x30) << 0x1d < 0)) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))((QRect *)&local_11c,piVar4,0,pQVar3,4,param_5);
      qDrawWinPanel((QPainter *)param_4,(QRect *)&local_11c,(QPalette *)(pQVar3 + 0x24),true,
                    (QBrush *)0x0);
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1f < 0) {
      local_88 = 1;
      QPalette::QPalette((QPalette *)&local_11c,(QPalette *)(pQVar3 + 0x24));
      if (-1 < *(int *)(pQVar3 + 0x3c) << 0x1f) {
        local_118 = (char *)((uint)local_118 & 0xfffffff0 | 1);
        local_b0 = (char *)((uint)local_b0 & 0xfffffffe);
      }
      QPalette::operator=(aQStack_94,(QPalette *)&local_11c);
      if ((*(int *)(pQVar3 + 0x34) == 1) && (*(int *)(pQVar3 + 8) << 0x1d < 0)) {
        local_b0 = (char *)((uint)local_b0 | 0x24);
      }
      else {
        local_b0 = (char *)((uint)local_b0 & 0xfffffffb | 2);
      }
      if (*(int *)(pQVar3 + 0x38) == 1) {
        uVar15 = 0x22;
      }
      else {
        uVar15 = 0x23;
      }
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,0,pQVar3,1,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x58))(piVar4,0xe,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      FUN_418a77c0(&local_a8,3,0,0xfffffffc,0);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x58))(piVar4,uVar15,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      QPalette::~QPalette((QPalette *)&local_11c);
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1e < 0) {
      local_88 = 2;
      local_b0 = *(char **)(pQVar3 + 8);
      QPalette::QPalette((QPalette *)&local_11c,(QPalette *)(pQVar3 + 0x24));
      if (-1 < *(int *)(pQVar3 + 0x3c) << 0x1e) {
        local_118 = (char *)((uint)local_118 & 0xfffffff0 | 1);
        local_b0 = (char *)((uint)local_b0 & 0xfffffffe);
      }
      QPalette::operator=(aQStack_94,(QPalette *)&local_11c);
      if ((*(int *)(pQVar3 + 0x34) == 2) && (*(int *)(pQVar3 + 8) << 0x1d < 0)) {
        local_b0 = (char *)((uint)local_b0 | 0x24);
      }
      else {
        local_b0 = (char *)((uint)local_b0 & 0xfffffffb | 2);
      }
      if (*(int *)(pQVar3 + 0x38) == 1) {
        uVar15 = 0x21;
      }
      else {
        uVar15 = 0x20;
      }
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,0,pQVar3,2,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x58))(piVar4,0xe,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      FUN_418a77c0(&local_a8,3,0,0xfffffffc,0);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x58))(piVar4,uVar15,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      QPalette::~QPalette((QPalette *)&local_11c);
    }
    goto LAB_418a381c;
  default:
    local_b8 = (char *)0x1;
    local_b4 = 0xeab;
    local_b0 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qcommonstyle.cpp";
    local_ac =
    "virtual void QCommonStyle::drawComplexControl(QStyle::ComplexControl, const QStyleOptionComplex*, QPainter*, const QWidget*) const"
    ;
    local_a8 = "default";
    QMessageLogger::warning
              ((char *)&local_b8,"QCommonStyle::drawComplexControl: Control %d not handled",param_2)
    ;
    break;
  case 2:
    pQVar3 = (QStyleOption *)FUN_418a8060(param_3);
    if (pQVar3 == (QStyleOption *)0x0) {
      return;
    }
    QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)&local_b8,1,0xf0001);
    QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
    local_88 = *(undefined4 *)(pQVar3 + 0x30);
    local_84 = *(undefined4 *)(pQVar3 + 0x34);
    local_80 = *(undefined4 *)(pQVar3 + 0x38);
    local_7c = *(undefined4 *)(pQVar3 + 0x3c);
    local_78 = *(undefined4 *)(pQVar3 + 0x40);
    local_74 = *(undefined4 *)(pQVar3 + 0x44);
    local_70 = *(undefined4 *)(pQVar3 + 0x48);
    local_6c = pQVar3[0x4c];
    local_68 = *(undefined4 *)(pQVar3 + 0x50);
    local_64 = *(undefined4 *)(pQVar3 + 0x54);
    local_60 = *(undefined4 *)(pQVar3 + 0x58);
    local_5c = *(undefined4 *)(pQVar3 + 0x5c);
    local_58 = *(undefined4 *)(pQVar3 + 0x60);
    local_54 = pQVar3[100];
    pcVar13 = *(char **)(pQVar3 + 8);
    if (*(int *)(pQVar3 + 0x30) << 0x1e < 0) {
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,2,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1e) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x20,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1f < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,1,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1f) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x1f,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1c < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,8,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1c) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x22,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1d < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,4,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1d) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x21,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1b < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))
                (&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,0x10,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1b) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x24,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x1a < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))
                (&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,0x20,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x1a) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x25,(QStyleOptionComplex *)&local_b8,param_4,param_5);
      }
    }
    if (*(int *)(pQVar3 + 0x30) << 0x19 < 0) {
      local_a8 = *(char **)(pQVar3 + 0x10);
      local_a4 = *(char **)(pQVar3 + 0x14);
      local_a0 = *(char **)(pQVar3 + 0x18);
      local_9c = *(char **)(pQVar3 + 0x1c);
      local_b0 = pcVar13;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))
                (&local_188,piVar4,2,(QStyleOptionComplex *)&local_b8,0x40,param_5);
      local_a8 = local_188;
      local_a4 = pcStack_184;
      local_a0 = (char *)uStack_180;
      local_9c = pcStack_17c;
      iVar14 = FUN_4188a94c(&local_a8);
      if (iVar14 != 0) {
        if (-1 < *(int *)(pQVar3 + 0x34) << 0x19) {
          local_b0 = (char *)((uint)local_b0 & 0xffffdffb);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x23,(QStyleOptionComplex *)&local_b8,param_4,param_5);
        if (*(int *)(pQVar3 + 8) << 0x17 < 0) {
          QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_11c);
          QStyleOption::operator=((QStyleOption *)&local_11c,(QStyleOption *)&local_b8);
          local_10c = local_a8 + 2;
          local_108 = local_a4 + 2;
          local_104 = local_10c + ((int)local_a0 - (int)local_a8) + -5;
          local_100 = local_108 + (int)(local_9c + (-5 - (int)local_a4));
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar4 + 0x58))
                    (piVar4,3,(QStyleOptionFocusRect *)&local_11c,param_4,param_5);
          QStyleOption::~QStyleOption((QStyleOption *)&local_11c);
        }
      }
    }
LAB_418a381c:
    QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
    break;
  case 3:
    iVar14 = FUN_418a8060(param_3);
    if ((iVar14 != 0) && (*(int *)(iVar14 + 0x30) == 4)) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar1 = (**(code **)(*piVar4 + 0x70))(piVar4,0xe,iVar14,param_5);
      uVar17 = *(uint *)(iVar14 + 0x44);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar7 = (**(code **)(*piVar4 + 0x70))(piVar4,0xc,iVar14,param_5);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar11 = (**(code **)(*piVar4 + 0x70))(piVar4,0xd,iVar14,param_5);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar19 = (**(code **)(*piVar4 + 0x70))(piVar4,0xf,iVar14,param_5);
      iVar5 = *(int *)(iVar14 + 0x48);
      if (iVar5 < 1) {
        iVar5 = *(int *)(iVar14 + 0x58);
        iVar8 = QStyle::sliderPositionFromValue
                          (*(int *)(iVar14 + 0x3c),*(int *)(iVar14 + 0x40),iVar5,iVar19,false);
        iVar12 = QStyle::sliderPositionFromValue
                           (*(int *)(iVar14 + 0x3c),*(int *)(iVar14 + 0x40),0,iVar19,false);
        if (iVar8 - iVar12 < 3) {
          iVar5 = *(int *)(iVar14 + 0x5c);
        }
        if (iVar5 == 0) {
          iVar5 = 1;
        }
      }
      QPainter::save();
      uVar6 = VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
      uVar15 = VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
      FUN_418a79a8(uVar15,uVar6,param_4);
      FUN_418a78b4(iVar14 + 0x24);
      QPainter::setPen(param_4);
      iVar8 = iVar7 + iVar1 + 1;
      iVar7 = *(int *)(iVar14 + 0x3c);
      while( true ) {
        iVar12 = *(int *)(iVar14 + 0x40);
        if ((iVar12 + 1 < iVar7) || ((iVar12 + 1 == iVar7 && (iVar5 == 1)))) break;
        iVar16 = iVar12;
        if (iVar7 <= iVar12) {
          iVar16 = iVar7;
        }
        iVar12 = QStyle::sliderPositionFromValue(*(int *)(iVar14 + 0x3c),iVar12,iVar16,iVar19,false)
        ;
        iVar12 = iVar12 + iVar11 / 2;
        if (*(int *)(iVar14 + 0x38) == 1) {
          if ((uVar17 & 1) != 0) {
            FUN_418a78e2(param_4,iVar12,0,iVar12,iVar1 + -2);
          }
          if ((int)(uVar17 << 0x1e) < 0) {
            iVar16 = iVar12;
            iVar20 = iVar8;
            iVar9 = iVar12;
            iVar12 = *(int *)(iVar14 + 0x1c) - *(int *)(iVar14 + 0x14);
LAB_418a33f6:
            FUN_418a78e2(param_4,iVar16,iVar20,iVar9,iVar12);
          }
        }
        else {
          if ((uVar17 & 1) != 0) {
            FUN_418a78e2(param_4,0,iVar12,iVar1 + -2,iVar12);
          }
          if ((int)(uVar17 << 0x1e) < 0) {
            iVar9 = *(int *)(iVar14 + 0x18) - *(int *)(iVar14 + 0x10);
            iVar16 = iVar8;
            iVar20 = iVar12;
            goto LAB_418a33f6;
          }
        }
        if (iVar5 + iVar7 < iVar7) break;
        iVar7 = iVar5 + iVar7;
      }
      QPainter::restore();
    }
    break;
  case 4:
    pQVar3 = (QStyleOption *)FUN_418a7ffc(param_3);
    if (pQVar3 != (QStyleOption *)0x0) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_16c,piVar4,4,pQVar3,1,param_5);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_15c,piVar4,4,pQVar3,2,param_5);
      uVar10 = *(uint *)(pQVar3 + 8);
      uVar17 = uVar10 & 0xfffffffb;
      if (((int)(uVar10 << 0x13) < 0) && ((~uVar10 & 0x2001) != 0)) {
        uVar17 = uVar10 & 0xfffffff9;
      }
      if ((int)(uVar10 << 0x1d) < 0) {
        uVar10 = uVar17 | 4;
        if ((*(uint *)(pQVar3 + 0x34) & 1) != 0) {
          uVar17 = uVar10;
        }
      }
      else {
        uVar10 = uVar17;
      }
      QStyleOption::QStyleOption((QStyleOption *)&local_14c,0,0);
      QPalette::operator=(aQStack_128,(QPalette *)(pQVar3 + 0x24));
      if ((*(int *)(pQVar3 + 0x30) << 0x1f < 0) && ((uVar17 & 0x26) != 0)) {
        local_13c = local_16c;
        local_138 = local_168;
        local_134 = local_164;
        local_130 = local_160;
        local_144 = uVar17;
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_14c,param_4,param_5);
      }
      if (*(int *)(pQVar3 + 8) << 0x17 < 0) {
        QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_b8);
        QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
        FUN_418a77c0(&local_a8,3,3,0xfffffffd,0xfffffffd);
        if (*(int *)(pQVar3 + 0x38) << 0x1d < 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          iVar14 = (**(code **)(*piVar4 + 0x70))(piVar4,2,pQVar3,param_5);
          FUN_418a77c0(&local_a8,0,0,-iVar14,0);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,3,(QStyleOption *)&local_b8,param_4,param_5);
        QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
      }
      FUN_418a7c34(&local_11c,pQVar3);
      local_114 = (char *)uVar17;
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      iVar14 = (**(code **)(*piVar4 + 0x70))(piVar4,5,param_3,param_5);
      local_10c = local_16c + iVar14;
      local_108 = local_168 + iVar14;
      local_104 = (char *)(local_164 - iVar14);
      local_100 = (char *)((int)local_160 - iVar14);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x5c))(piVar4,0x16,&local_11c,param_4,param_5);
      if ((*(uint *)(pQVar3 + 0x30) & 2) == 0) {
        if (*(int *)(pQVar3 + 0x38) << 0x1b < 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          iVar14 = (**(code **)(*piVar4 + 0x70))(piVar4,2,pQVar3,param_5);
          iVar7 = *(int *)(pQVar3 + 0x18);
          iVar1 = *(int *)(pQVar3 + 0x1c);
          FUN_418a7c34(&local_b8,pQVar3);
          local_a8 = (char *)((iVar7 + 5) - iVar14);
          local_a4 = (char *)((iVar1 - iVar14) + 5);
          local_a0 = (char *)(iVar7 - 2);
          local_9c = local_a4 + iVar14 + -7;
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar4 + 0x58))(piVar4,0x13,&local_b8,param_4,param_5);
          FUN_418a7ec0(&local_b8);
        }
      }
      else {
        local_13c = local_15c;
        local_138 = local_158;
        local_134 = uStack_154;
        local_130 = local_150;
        local_144 = uVar10;
        if ((uVar10 & 0x26) != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar4 + 0x58))(piVar4,0x18,(QStyleOption *)&local_14c,param_4,param_5);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0x13,(QStyleOption *)&local_14c,param_4,param_5);
      }
      FUN_418a7ec0(&local_11c);
      QStyleOption::~QStyleOption((QStyleOption *)&local_14c);
    }
    break;
  case 5:
    iVar14 = FUN_418a80b0(param_3);
    if (iVar14 != 0) {
      pQVar18 = (QPalette *)(iVar14 + 0x24);
      local_15c = (char *)0x0;
      local_158 = (char *)0x0;
      uStack_154 = 0xffffffff;
      local_150 = (char *)0xffffffff;
      if (*(int *)(param_3 + 0x30) << 0x17 < 0) {
        piVar4 = (int *)FUN_4188a9c6(pQVar18,0xc);
        QColor::QColor((QColor *)&local_14c,(QColor *)(*piVar4 + 8));
        piVar4 = (int *)FUN_4188a9c6(pQVar18,9);
        QColor::QColor((QColor *)&local_11c,(QColor *)(*piVar4 + 8));
        QBrush::QBrush((QBrush *)&local_178,(QColor *)&local_14c,1);
        iVar1 = QColor::operator!=((QColor *)&local_14c,(QColor *)&local_11c);
        if (iVar1 != 0) {
          local_174 = VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x10),
                                          (byte)(in_fpscr >> 0x16) & 3);
          local_16c = (char *)VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x18),
                                                  (byte)(in_fpscr >> 0x16) & 3);
          local_170 = (char *)VectorSignedToFloat(*(int *)(iVar14 + 0x14) +
                                                  ((*(int *)(iVar14 + 0x1c) -
                                                   *(int *)(iVar14 + 0x14)) + 1) / 2,
                                                  (byte)(in_fpscr >> 0x16) & 3);
          local_168 = local_170;
          QLinearGradient::QLinearGradient
                    ((QLinearGradient *)&local_b8,(QPointF *)&local_174,(QPointF *)&local_16c);
          QGradient::setColorAt(0.0,(QColor *)&local_b8);
          QGradient::setColorAt(1.0,(QColor *)&local_b8);
          QBrush::QBrush((QBrush *)&local_16c,(QGradient *)&local_b8);
          pcVar13 = local_178;
          local_178 = local_16c;
          local_16c = pcVar13;
          QBrush::~QBrush((QBrush *)&local_16c);
          FUN_4189ae26(&local_b0);
        }
        QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,0x100,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        FUN_4188a9c6(pQVar18,0xd);
        QPainter::setPen(param_4);
        local_b8 = local_15c + 2;
        local_b0 = local_b8 + (uStack_154 - (int)local_15c) + -2;
        QPainter::drawText((QRect *)param_4,(int)&local_b8,(QString *)0x181,(QRect *)(iVar14 + 0x38)
                          );
        QBrush::~QBrush((QBrush *)&local_178);
      }
      QPixmap::QPixmap((QPixmap *)&local_14c);
      QStyleOption::QStyleOption((QStyleOption *)&local_b8,0,0);
      QPalette::operator=(aQStack_94,pQVar18);
      if ((*(int *)(iVar14 + 0x30) << 0x1c < 0) && (*(int *)(iVar14 + 0x44) << 0x12 < 0)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,8,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        if ((*(uint *)(iVar14 + 0x34) & 8) == 0) {
          uVar17 = 0;
        }
        else {
          uVar17 = (*(uint *)(param_3 + 8) & 7) >> 2;
        }
        if ((*(char *)(iVar14 + 0x44) == '\v') ||
           (iVar1 = QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject), iVar1 != 0)) {
          (**(code **)(*(int *)this + 0x80))
                    ((QIcon *)&local_174,this,8,(QStyleOption *)&local_b8,param_5);
        }
        else {
          (**(code **)(*(int *)this + 0x80))
                    ((QIcon *)&local_174,this,3,(QStyleOption *)&local_b8,param_5);
        }
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if (((*(int *)(iVar14 + 0x30) << 0x1d < 0) && (*(int *)(iVar14 + 0x44) << 0x10 < 0)) &&
         (-1 < *(int *)(iVar14 + 0x40) << 0x1e)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,4,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 4) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,2,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if (((*(int *)(iVar14 + 0x30) << 0x1e < 0) && (*(int *)(iVar14 + 0x44) << 0x11 < 0)) &&
         (-1 < *(int *)(iVar14 + 0x40) << 0x1f)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,2,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 2) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,1,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if ((*(int *)(iVar14 + 0x30) << 0x1b < 0) &&
         (((*(int *)(iVar14 + 0x44) << 0x11 < 0 && (*(int *)(iVar14 + 0x40) << 0x1f < 0)) ||
          ((*(int *)(iVar14 + 0x44) << 0x10 < 0 && (*(int *)(iVar14 + 0x40) << 0x1e < 0)))))) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,0x10,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 0x10) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,4,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if (((*(int *)(iVar14 + 0x30) << 0x1a < 0) && (*(int *)(iVar14 + 0x44) << 0xe < 0)) &&
         (-1 < *(int *)(iVar14 + 0x40) << 0x1f)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,0x20,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 0x20) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,5,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if (((*(int *)(iVar14 + 0x30) << 0x19 < 0) && (*(int *)(iVar14 + 0x44) << 0xe < 0)) &&
         (*(int *)(iVar14 + 0x40) << 0x1f < 0)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,0x40,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 0x40) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,6,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if ((*(int *)(iVar14 + 0x30) << 0x18 < 0) && (*(int *)(iVar14 + 0x44) << 0xf < 0)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,0x80,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        bVar21 = (*(uint *)(iVar14 + 0x34) & 0x80) != 0;
        uVar17 = 0;
        if (bVar21) {
          uVar17 = *(uint *)(param_3 + 8);
        }
        if (bVar21) {
          uVar17 = (uVar17 & 7) >> 2;
        }
        (**(code **)(*(int *)this + 0x80))
                  ((QIcon *)&local_174,this,7,(QStyleOption *)&local_b8,param_5);
        local_16c = (char *)0xa;
        local_168 = (char *)0xa;
        QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
        FUN_418a7864(&local_14c,(QPixmap *)&local_11c);
        QPixmap::~QPixmap((QPixmap *)&local_11c);
        QIcon::~QIcon((QIcon *)&local_174);
        local_a8 = local_15c;
        local_a4 = local_158;
        local_a0 = (char *)uStack_154;
        local_9c = local_150;
        if (uVar17 == 0) {
          local_b0 = (char *)0x2;
        }
        else {
          local_b0 = (char *)0x4;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0xf,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::save();
        if (uVar17 != 0) {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar15 = (**(code **)(*piVar4 + 0x70))(piVar4,3,iVar14,param_5);
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          uVar6 = (**(code **)(*piVar4 + 0x70))(piVar4,4,iVar14,param_5);
          uVar15 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar6 = VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
          FUN_418a79a8(uVar15,uVar6,param_4);
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,&local_14c);
        QPainter::restore();
      }
      if ((*(int *)(iVar14 + 0x30) << 0x1f < 0) && (*(int *)(iVar14 + 0x44) << 0x12 < 0)) {
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,5,iVar14,1,param_5);
        local_15c = local_188;
        local_158 = pcStack_184;
        uStack_154 = uStack_180;
        local_150 = pcStack_17c;
        iVar1 = QIcon::isNull();
        if (iVar1 == 0) {
          QIcon::paint(iVar14 + 0x3c,param_4,&local_15c,0x84,0,1);
        }
        else {
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          pcVar13 = (char *)(**(code **)(*piVar4 + 0x70))(piVar4,0x41,iVar14,param_5);
          (**(code **)(*(int *)this + 0x80))
                    ((QIcon *)&local_174,this,0,(QStyleOption *)&local_b8,param_5);
          local_16c = pcVar13;
          local_168 = pcVar13;
          QIcon::pixmap((QPixmap *)&local_11c,(QIcon *)&local_174,&local_16c,0,1);
          FUN_418a7864((QPixmap *)&local_14c,(QPixmap *)&local_11c);
          QPixmap::~QPixmap((QPixmap *)&local_11c);
          QIcon::~QIcon((QIcon *)&local_174);
          local_a8 = local_15c;
          local_a4 = local_158;
          local_a0 = (char *)uStack_154;
          local_9c = local_150;
          QPainter::save();
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar4 + 0x50))(piVar4,param_4,&local_15c,0x84,(QPixmap *)&local_14c);
          QPainter::restore();
        }
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
      QPixmap::~QPixmap((QPixmap *)&local_14c);
    }
    break;
  case 6:
    iVar14 = FUN_418a8060(param_3);
    if (iVar14 == 0) {
      return;
    }
    QPainter::save();
    iVar1 = QPainter::paintEngine();
    if (*(int *)(iVar1 + 8) << 0x15 < 0) {
      QPainter::setRenderHint(param_4,1);
    }
    iVar11 = *(int *)(iVar14 + 0x18) - *(int *)(iVar14 + 0x10);
    iVar19 = *(int *)(iVar14 + 0x1c) - *(int *)(iVar14 + 0x14);
    iVar7 = iVar19 + 1;
    fVar24 = (float)VectorSignedToFloat(iVar11 + 1,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = iVar11 + 1;
    if (iVar19 <= iVar11) {
      iVar1 = iVar7;
    }
    fVar23 = (float)VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x10),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar25 = (float)VectorSignedToFloat(iVar1 / 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar22 = fVar25 / 6.0;
    fVar25 = fVar25 + fVar25;
    local_11c = (char *)(int)(fVar23 + fVar22 + (fVar24 - fVar25) * 0.5 + 1.0);
    fVar24 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar23 = (float)VectorSignedToFloat(*(undefined4 *)(iVar14 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_118 = (char *)(int)(fVar23 + fVar22 + (fVar24 - fVar25) * 0.5 + 1.0);
    iVar19 = (int)((fVar25 - (fVar22 + fVar22)) - 2.0);
    local_114 = local_11c + iVar19 + -1;
    local_110 = (char *)(iVar19 + (int)local_118 + -1);
    QPalette::QPalette((QPalette *)&local_14c,(QPalette *)(param_3 + 0x24));
    if (*(int *)(iVar14 + 0x30) << 0x1d < 0) {
      FUN_418a78b4((QPalette *)&local_14c);
      QPainter::setPen(param_4);
      FUN_4189a090(&local_b8,iVar14);
      QPainter::drawLines((QPointF *)param_4,(int)(local_b8 + *(int *)(local_b8 + 0xc)));
      FUN_418a7f48(&local_b8);
    }
    if (*(int *)(iVar14 + 8) << 0x1f < 0) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      uVar15 = (**(code **)(*piVar4 + 0x78))(piVar4,0x39,iVar14,param_5,0);
      FUN_4188a9c6((QPalette *)&local_14c,uVar15);
      QPainter::setBrush((QBrush *)param_4);
      QPainter::setPen(param_4,0);
      QPainter::drawEllipse((QRect *)param_4);
      QPainter::setBrush(param_4,0);
    }
    piVar4 = (int *)FUN_41897a24((QPalette *)&local_14c);
    QPen::QPen((QPen *)&local_b8,(QColor *)(*piVar4 + 8));
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_b8);
    FUN_41876aaa((QPen *)&local_b8,&local_11c);
    QPainter::drawArc((QRectF *)param_4,(int)&local_b8,0x3c0);
    piVar4 = (int *)FUN_41897a1c((QPalette *)&local_14c);
    QPen::QPen((QPen *)&local_b8,(QColor *)(*piVar4 + 8));
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_b8);
    FUN_41876aaa((QPen *)&local_b8,&local_11c);
    QPainter::drawArc((QRectF *)param_4,(int)&local_b8,0xf00);
    iVar16 = *(int *)(iVar14 + 0x18) - *(int *)(iVar14 + 0x10);
    iVar5 = iVar16 + 1;
    iVar12 = *(int *)(iVar14 + 0x1c) - *(int *)(iVar14 + 0x14);
    iVar19 = *(int *)(iVar14 + 0x40);
    iVar8 = iVar12 + 1;
    if (iVar16 < iVar12) {
      iVar12 = iVar5;
    }
    else {
      iVar12 = iVar8;
    }
    iVar16 = *(int *)(iVar14 + 0x50);
    if (*(char *)(iVar14 + 0x4c) == '\0') {
      iVar16 = iVar19 - iVar16;
    }
    iVar20 = *(int *)(iVar14 + 0x3c);
    if (iVar20 == iVar19) {
      fVar24 = 1.5707964;
    }
    else {
      fVar24 = (float)VectorSignedToFloat(iVar19 - iVar20,(byte)(in_fpscr >> 0x16) & 3);
      if (*(char *)(iVar14 + 100) == '\0') {
        fVar22 = (float)VectorSignedToFloat((iVar16 - iVar20) * 10,(byte)(in_fpscr >> 0x16) & 3);
        fVar24 = (25.132742 - (fVar22 * 3.1415927) / fVar24) / 6.0;
      }
      else {
        fVar22 = (float)VectorSignedToFloat((iVar16 - iVar20) * 2,(byte)(in_fpscr >> 0x16) & 3);
        fVar24 = 4.712389 - (fVar22 * 3.1415927) / fVar24;
      }
    }
    iVar19 = FUN_41899bd6(iVar12 / 2);
    iVar19 = (iVar12 / 2 - iVar19) + -5;
    if (iVar19 < 5) {
      iVar19 = 5;
    }
    local_15c = (char *)QArrayData::allocate(8,4,3,0);
    iVar12 = *(int *)(local_15c + 0xc);
    local_15c[4] = '\x03';
    local_15c[5] = '\0';
    local_15c[6] = '\0';
    local_15c[7] = '\0';
    for (pcVar13 = local_15c + iVar12; pcVar13 != local_15c + iVar12 + 0x18; pcVar13 = pcVar13 + 8)
    {
      pcVar13[0] = '\0';
      pcVar13[1] = '\0';
      pcVar13[2] = '\0';
      pcVar13[3] = '\0';
      pcVar13[4] = '\0';
      pcVar13[5] = '\0';
      pcVar13[6] = '\0';
      pcVar13[7] = '\0';
    }
    sincosf(fVar24,&local_18c,&local_190);
    fVar23 = local_18c;
    fVar22 = local_190;
    fVar25 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
    dVar27 = (double)VectorSignedToFloat(iVar5 / 2,(byte)(in_fpscr >> 0x16) & 3);
    dVar26 = (double)VectorSignedToFloat(iVar8 / 2,(byte)(in_fpscr >> 0x16) & 3);
    dVar27 = dVar27 + 0.5;
    dVar26 = dVar26 + 0.5;
    pfVar2 = (float *)FUN_418a82b8(&local_15c);
    *pfVar2 = (float)((double)(fVar22 * fVar25) + dVar27);
    fVar28 = (float)VectorSignedToFloat(iVar19 >> 1,(byte)(in_fpscr >> 0x16) & 3);
    pfVar2[1] = (float)(dVar26 - (double)(fVar23 * fVar25));
    sincosf(fVar24 + 2.617994,&local_18c,&local_190);
    fVar23 = local_18c;
    fVar22 = local_190;
    iVar19 = FUN_418a82b8(&local_15c);
    *(float *)(iVar19 + 8) = (float)((double)(fVar22 * fVar28) + dVar27);
    *(float *)(iVar19 + 0xc) = (float)(dVar26 - (double)(fVar23 * fVar28));
    sincosf(fVar24 - 2.617994,&local_18c,&local_190);
    iVar19 = FUN_418a82b8(&local_15c);
    *(float *)(iVar19 + 0x10) = (float)((double)(local_190 * fVar28) + dVar27);
    *(float *)(iVar19 + 0x14) = (float)(dVar26 - (double)(local_18c * fVar28));
    QPainter::setPen(param_4,0);
    FUN_4188a9c6(&local_14c,1);
    QPainter::setBrush((QBrush *)param_4);
    QPainter::setRenderHint(param_4,0x20,1);
    QPainter::drawPolygon
              (param_4,local_15c + *(int *)(local_15c + 0xc),*(undefined4 *)(local_15c + 4),0);
    local_b8 = (char *)VectorSignedToFloat((iVar11 + 1) / 2,(byte)(in_fpscr >> 0x16) & 3);
    local_b4 = VectorSignedToFloat(iVar7 / 2,(byte)(in_fpscr >> 0x16) & 3);
    uVar15 = FUN_418a82b8(&local_15c);
    fVar24 = (float)FUN_41899d00((QStyleOptionFocusRect *)&local_b8,uVar15);
    QPainter::setBrush(param_4,0);
    if ((fVar24 <= 0.0) || (200.0 < fVar24)) {
      FUN_41897a1c(&local_14c);
      QPainter::setPen(param_4);
      iVar7 = FUN_418a82b8(&local_15c);
      uVar15 = FUN_418a82b8(&local_15c);
      FUN_418a7920(param_4,iVar7 + 0x10,uVar15);
      iVar7 = FUN_418a82b8(&local_15c);
      iVar11 = FUN_418a82b8(&local_15c);
      FUN_418a7920(param_4,iVar7 + 8,iVar11 + 0x10);
      FUN_41897a24(&local_14c);
LAB_418a4c6a:
      QPainter::setPen(param_4);
LAB_418a4d06:
      iVar7 = FUN_418a82b8(&local_15c);
      iVar11 = FUN_418a82b8(&local_15c);
      iVar11 = iVar11 + 8;
LAB_418a4d1a:
      FUN_418a7920(param_4,iVar7,iVar11);
    }
    else {
      if ((0.0 < fVar24) && (fVar24 < 45.0)) {
        FUN_41897a1c(&local_14c);
        QPainter::setPen(param_4);
        iVar7 = FUN_418a82b8(&local_15c);
        uVar15 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,iVar7 + 0x10,uVar15);
        FUN_41897a24(&local_14c);
        QPainter::setPen(param_4);
        iVar7 = FUN_418a82b8(&local_15c);
        iVar11 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,iVar7 + 8,iVar11 + 0x10);
        goto LAB_418a4d06;
      }
      if ((45.0 <= fVar24) && (fVar24 < 135.0)) {
        FUN_41897a24(&local_14c);
        QPainter::setPen(param_4);
        iVar7 = FUN_418a82b8(&local_15c);
        uVar15 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,iVar7 + 0x10,uVar15);
        iVar7 = FUN_418a82b8(&local_15c);
        iVar11 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,iVar7 + 8,iVar11 + 0x10);
        FUN_41897a1c(&local_14c);
        goto LAB_418a4c6a;
      }
      if ((135.0 <= fVar24) && (fVar24 < 200.0)) {
        FUN_41897a24(&local_14c);
        QPainter::setPen(param_4);
        iVar7 = FUN_418a82b8(&local_15c);
        uVar15 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,iVar7 + 0x10,uVar15);
        FUN_41897a1c(&local_14c);
        QPainter::setPen(param_4);
        uVar15 = FUN_418a82b8(&local_15c);
        iVar7 = FUN_418a82b8(&local_15c);
        FUN_418a7920(param_4,uVar15,iVar7 + 8);
        iVar7 = FUN_418a82b8(&local_15c);
        iVar11 = FUN_418a82b8(&local_15c);
        iVar7 = iVar7 + 8;
        iVar11 = iVar11 + 0x10;
        goto LAB_418a4d1a;
      }
    }
    QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_b8);
    local_a8 = *(char **)(iVar14 + 0x10);
    local_a4 = *(char **)(iVar14 + 0x14);
    local_a0 = *(char **)(iVar14 + 0x18);
    local_9c = *(char **)(iVar14 + 0x1c);
    local_b0 = *(char **)(iVar14 + 8);
    QPalette::operator=(aQStack_94,(QPalette *)(iVar14 + 0x24));
    if ((int)local_b0 << 0x17 < 0) {
      FUN_418a77c0(&local_11c,0,0,2,2);
      if (*(int *)(iVar14 + 0x30) << 0x1d < 0) {
        FUN_418a77a6(&local_11c,-(iVar1 / 0xc));
        local_114 = local_114 + iVar1 / 6;
        local_110 = (char *)((int)local_110 + iVar1 / 6);
      }
      local_a4 = (char *)((int)local_118 + -2);
      local_a8 = local_11c + -2;
      local_a0 = local_114 + 2;
      local_9c = (char *)((int)local_110 + 2);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x58))(piVar4,3,&local_b8,param_4,param_5);
    }
    QPainter::restore();
    QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
    FUN_418a7f48(&local_15c);
    QPalette::~QPalette((QPalette *)&local_14c);
    break;
  case 7:
    pQVar3 = (QStyleOption *)FUN_418a80cc(param_3);
    if (pQVar3 != (QStyleOption *)0x0) {
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))(&local_16c,piVar4,7,param_3,2,param_5);
      piVar4 = (int *)QStyle::proxy((QStyle *)this);
      (**(code **)(*piVar4 + 0x6c))((QRect *)&local_15c,piVar4,7,param_3,1,param_5);
      if (*(int *)(pQVar3 + 0x30) << 0x1c < 0) {
        QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_b8);
        QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
        local_80 = *(undefined4 *)(pQVar3 + 0x38);
        local_88 = *(undefined4 *)(pQVar3 + 0x54);
        local_84 = *(undefined4 *)(pQVar3 + 0x58);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x6c))(&local_188,piVar4,7,param_3,8,param_5);
        local_a8 = local_188;
        local_a4 = pcStack_184;
        local_a0 = (char *)uStack_180;
        local_9c = pcStack_17c;
        QPainter::save();
        QRegion::QRegion((QRegion *)&local_174,pQVar3 + 0x10,0);
        if (*(int *)(*(int *)(pQVar3 + 0x3c) + 4) != 0) {
          iVar14 = *(int *)(pQVar3 + 0xc);
          local_14c = (char *)0x0;
          pcStack_148 = (char *)0x0;
          local_144 = 0xffffffff;
          pcStack_140 = (char *)0xffffffff;
          if ((*(uint *)(pQVar3 + 0x30) & 1) == 0) {
            local_14c = local_16c;
            pcStack_148 = local_168;
            local_144 = local_164;
            pcStack_140 = local_160;
          }
          else {
            QRect::operator|((QRect *)&local_11c,(QRect *)&local_15c);
            local_14c = local_11c;
            pcStack_148 = local_118;
            local_144 = (uint)local_114;
            pcStack_140 = local_110;
            if (iVar14 == 0) {
              uVar15 = 0;
              uVar6 = 0xfffffffc;
            }
            else {
              uVar15 = 4;
              uVar6 = 0;
            }
            FUN_418a77c0(&local_14c,uVar6,0,uVar15,0);
          }
          QRegion::QRegion((QRegion *)&local_11c,&local_14c,0);
          QRegion::operator-=((QRegion *)&local_174,(QRegion *)&local_11c);
          QRegion::~QRegion((QRegion *)&local_11c);
        }
        QPainter::setClipRegion(param_4,(QRegion *)&local_174,1);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,4,(QStyleOption *)&local_b8,param_4,param_5);
        QPainter::restore();
        QRegion::~QRegion((QRegion *)&local_174);
        QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
      }
      if ((*(int *)(pQVar3 + 0x30) << 0x1e < 0) && (*(int *)(*(int *)(pQVar3 + 0x3c) + 4) != 0)) {
        QColor::QColor((QColor *)&local_11c,(QColor *)(pQVar3 + 0x44));
        if (local_11c != (char *)0x0) {
          QPainter::setPen(param_4);
        }
        uVar17 = *(uint *)(pQVar3 + 0x40);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        iVar14 = (**(code **)(*piVar4 + 0x78))(piVar4,0x29,param_3,param_5,0);
        if (iVar14 == 0) {
          uVar17 = uVar17 | 0x8000;
        }
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        uVar15 = 0;
        if (local_11c != (char *)0x0) {
          uVar15 = 0x11;
        }
        (**(code **)(*piVar4 + 0x4c))
                  (piVar4,param_4,&local_16c,uVar17 | 0x804,pQVar3 + 0x24,*(uint *)(pQVar3 + 8) & 1,
                   pQVar3 + 0x3c,uVar15);
        if (*(int *)(pQVar3 + 8) << 0x17 < 0) {
          QStyleOptionFocusRect::QStyleOptionFocusRect((QStyleOptionFocusRect *)&local_b8);
          QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
          local_a8 = local_16c;
          local_a4 = local_168;
          local_a0 = (char *)local_164;
          local_9c = local_160;
          piVar4 = (int *)QStyle::proxy((QStyle *)this);
          (**(code **)(*piVar4 + 0x58))(piVar4,3,(QStyleOptionFocusRect *)&local_b8,param_4,param_5)
          ;
          QStyleOption::~QStyleOption((QStyleOption *)&local_b8);
        }
      }
      if (*(int *)(pQVar3 + 0x30) << 0x1f < 0) {
        QStyleOptionButton::QStyleOptionButton((QStyleOptionButton *)&local_b8);
        QStyleOption::operator=((QStyleOption *)&local_b8,pQVar3);
        piVar4 = (int *)QStyle::proxy((QStyle *)this);
        (**(code **)(*piVar4 + 0x58))(piVar4,0x1a,(QStyleOptionButton *)&local_b8,param_4,param_5);
        FUN_418a7e88((QStyleOptionButton *)&local_b8);
      }
    }
  }
  return;
}
