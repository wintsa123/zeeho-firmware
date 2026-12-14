// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyle::proxy、FUN_41897a1c、QColor::QColor、FUN_41897a24、FUN_4188a9c6，操作全局量 LAB_418bc636、LAB_418bd5d6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418bba9e
// 地址：0x418bba9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_418bba9e(QStyle *param_1,int param_2,QStyleOption *param_3,QRectF *param_4,int param_5)

{
  QStyleOption QVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  QPixmap *this;
  QPen *pQVar7;
  int iVar8;
  int iVar9;
  QBrush *pQVar10;
  QBrush *pQVar11;
  int iVar12;
  int *piVar13;
  void *pvVar14;
  QFont *pQVar15;
  int extraout_r1;
  QColor *pQVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  QString *pQVar22;
  uint uVar23;
  undefined4 uVar24;
  QArrayData *pQVar25;
  QArrayData *pQVar26;
  QArrayData *pQVar27;
  QArrayData *pQVar28;
  uint uVar29;
  char cVar30;
  QStyleOption *pQVar31;
  QPalette *pQVar32;
  char cVar33;
  int iVar34;
  int iVar35;
  QArrayData *pQVar36;
  QArrayData *pQVar37;
  QArrayData *pQVar38;
  bool bVar39;
  bool bVar40;
  uint in_fpscr;
  QArrayData *extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  float fVar41;
  QArrayData *extraout_s1;
  int extraout_s1_00;
  int extraout_s1_01;
  QArrayData *extraout_s2;
  int extraout_s2_00;
  int extraout_s2_01;
  QArrayData *extraout_s3;
  int extraout_s3_00;
  int extraout_s3_01;
  int iVar42;
  int iVar43;
  int local_148;
  QArrayData *local_138;
  QArrayData *local_134;
  QArrayData *local_110;
  QArrayData *pQStack_10c;
  QArrayData *pQStack_108;
  QArrayData *pQStack_104;
  QBrush aQStack_fc [4];
  QArrayData *local_f8;
  undefined4 local_f4;
  int local_f0;
  QArrayData *local_ec;
  QArrayData *local_e8;
  QArrayData *local_e4;
  QArrayData *local_e0;
  QArrayData *local_dc;
  QArrayData *local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  QArrayData *local_cc;
  QArrayData *local_c8;
  QArrayData *local_c4;
  QArrayData *local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  QArrayData *local_ac;
  QArrayData *local_a8;
  QArrayData *local_a4;
  QArrayData *local_a0;
  QArrayData *local_94;
  QArrayData *local_90;
  QArrayData *local_8c;
  QArrayData *local_88;
  QArrayData *local_84;
  QArrayData *local_80;
  QArrayData *local_7c;
  QArrayData *local_78;
  QPalette aQStack_70 [12];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  int local_54;
  QStyleOption local_50;
  undefined4 local_4c;
  QStyleOption local_48;
  QStyleOption local_47;

  switch(param_2) {
  case 8:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 3) {
      return;
    }
    if (*(int *)(param_3 + 4) != 3) {
      return;
    }
    if (*(int *)(param_3 + 0xc) == 1) {
      if (*(uint *)(param_3 + 0x30) < 2) {
        bVar40 = true;
      }
      else {
        bVar40 = false;
      }
    }
    else {
      bVar40 = false;
    }
    uVar23 = *(uint *)(param_3 + 8) & 0x8000;
    iVar12 = *(int *)(param_3 + 0x40);
    bVar2 = iVar12 == 0;
    bVar3 = iVar12 == 2;
    if (bVar40) {
      bVar2 = iVar12 == 2;
      bVar3 = iVar12 == 0;
    }
    iVar18 = *(int *)(param_3 + 0x44);
    bVar4 = iVar18 == 2;
    bVar5 = iVar18 == 1;
    if (bVar40) {
      bVar4 = iVar18 == 1;
      bVar5 = iVar18 == 2;
    }
    piVar13 = (int *)QStyle::proxy(param_1);
    iVar18 = (**(code **)(*piVar13 + 0x78))(piVar13,5,param_3,param_5,0);
    if (bVar40) {
      bVar39 = iVar18 == 2;
      bVar40 = iVar18 == 1;
    }
    else {
      bVar39 = iVar18 == 1;
      bVar40 = iVar18 == 2;
    }
    pQVar31 = param_3 + 0x24;
    piVar13 = (int *)FUN_41897a1c(pQVar31);
    QColor::QColor((QColor *)&local_cc,(QColor *)(*piVar13 + 8));
    piVar13 = (int *)FUN_41897a24(pQVar31);
    QColor::QColor((QColor *)&local_bc,(QColor *)(*piVar13 + 8));
    piVar13 = (int *)FUN_4188a9c6(pQVar31,0xb);
    QColor::QColor((QColor *)&local_ac,(QColor *)(*piVar13 + 8));
    piVar13 = (int *)QStyle::proxy(param_1);
    iVar18 = (**(code **)(*piVar13 + 0x70))(piVar13,0x17,param_3,param_5);
    if (uVar23 != 0) {
      iVar18 = iVar18 / 2;
    }
    pQVar28 = *(QArrayData **)(param_3 + 0x10);
    pQVar26 = *(QArrayData **)(param_3 + 0x14);
    pQVar37 = *(QArrayData **)(param_3 + 0x18);
    pQVar27 = *(QArrayData **)(param_3 + 0x1c);
    switch(*(undefined4 *)(param_3 + 0x30)) {
    case 0:
      if (uVar23 == 0) {
        pQVar26 = pQVar26 + 2;
        iVar34 = iVar18;
        if ((iVar12 != 3) && (!bVar2)) {
          iVar34 = 0;
        }
        pQVar28 = pQVar28 + iVar34;
        iVar34 = iVar18;
        if ((iVar12 != 3) && (!bVar3)) {
          iVar34 = 0;
        }
        pQVar37 = pQVar37 + -iVar34;
      }
      local_94 = pQVar28 + 1;
      pQVar38 = pQVar26 + 1;
      local_8c = pQVar37 + -1;
      local_88 = pQVar38 + (int)(pQVar27 + (-3 - (int)pQVar26));
      local_90 = pQVar38;
      FUN_418beaea(pQVar31);
      QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
      if (uVar23 == 0) {
        if (((bVar2) || (iVar12 == 3)) || (!bVar4)) goto LAB_418bc636;
LAB_418bd5d6:
        iVar34 = 0;
      }
      else {
        local_90 = pQVar27 + -1;
        local_94 = pQVar28;
        local_8c = pQVar37 + -1;
        local_88 = local_90;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
        local_94 = pQVar28;
        local_90 = pQVar27;
        local_8c = pQVar37 + -1;
        local_88 = pQVar27;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
LAB_418bc636:
        QPainter::setPen((QColor *)param_4);
        iVar34 = iVar18;
        if (((iVar12 == 3) || (bVar2)) && ((uVar23 != 0 && (bVar39)))) {
          iVar34 = 0;
        }
        FUN_418a78e2(param_4,pQVar28,pQVar26 + 2,pQVar28,(int)pQVar27 - iVar34);
        FUN_418beaf0(param_4,pQVar28 + 1,pQVar38);
        if (bVar4) goto LAB_418bd5d6;
        iVar34 = 2;
      }
      if (bVar5) {
        iVar42 = 0;
      }
      else {
        iVar42 = 2;
      }
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,pQVar28 + iVar34,pQVar26,(int)pQVar37 - iVar42,pQVar26);
      if (((!bVar3) && (uVar23 == 0)) && ((iVar12 != 3 && (bVar5)))) {
        return;
      }
      QPainter::setPen((QColor *)param_4);
      pQVar25 = pQVar26 + 2;
      iVar34 = iVar18;
      if ((((iVar12 == 3) || (bVar3)) && (uVar23 != 0)) && (bVar40)) {
        iVar34 = 0;
      }
      pQVar36 = pQVar37 + -1;
      FUN_418a78e2(param_4,pQVar37,pQVar25,pQVar37,(int)pQVar27 - iVar34);
      FUN_418beaf0(param_4,pQVar36,pQVar38);
      QPainter::setPen((QColor *)param_4);
      if (((iVar12 == 3) || (bVar3)) && ((uVar23 != 0 && (bVar40)))) {
        iVar18 = 0;
      }
      pQVar26 = pQVar27 + -iVar18;
      break;
    case 1:
      if (uVar23 == 0) {
        pQVar27 = pQVar27 + -2;
        iVar34 = iVar18;
        if (!bVar2) {
          iVar34 = 0;
        }
        pQVar28 = pQVar28 + iVar34;
        iVar34 = iVar18;
        if (!bVar3) {
          iVar34 = 0;
        }
        pQVar37 = pQVar37 + -iVar34;
      }
      local_94 = pQVar28 + 1;
      local_90 = pQVar26 + 2;
      local_8c = pQVar37 + -1;
      local_88 = local_90 + (int)(pQVar27 + (-2 - (int)pQVar26));
      FUN_418beaea(pQVar31);
      QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
      if (uVar23 == 0) {
        if (((bVar2) || (iVar12 == 3)) || (!bVar4)) goto LAB_418bc730;
LAB_418bd6ac:
        iVar34 = 0;
      }
      else {
        local_90 = pQVar26 + 1;
        local_94 = pQVar28;
        local_8c = pQVar37 + -2;
        local_88 = local_90;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
        local_94 = pQVar28;
        local_90 = pQVar26;
        local_8c = pQVar37 + -2;
        local_88 = pQVar26;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
LAB_418bc730:
        QPainter::setPen((QColor *)param_4);
        iVar34 = iVar18;
        if (((iVar12 == 3) || (bVar2)) && ((uVar23 != 0 && (bVar39)))) {
          iVar34 = 0;
        }
        FUN_418a78e2(param_4,pQVar28,pQVar27 + -2,pQVar28,pQVar26 + iVar34);
        FUN_418beaf0(param_4,pQVar28 + 1,pQVar27 + -1);
        if (bVar4) goto LAB_418bd6ac;
        iVar34 = 2;
      }
      pQVar38 = pQVar27 + -1;
      if (bVar5) {
        iVar42 = 0;
      }
      else {
        iVar42 = 2;
      }
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,pQVar28 + iVar34,pQVar27,(int)pQVar37 - iVar42,pQVar27);
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,pQVar28 + iVar34,pQVar38,(int)pQVar37 - iVar42,pQVar38);
      if ((((!bVar3) && (uVar23 == 0)) && (iVar12 != 3)) && (bVar5)) {
        return;
      }
      QPainter::setPen((QColor *)param_4);
      pQVar25 = pQVar27 + -2;
      iVar34 = iVar18;
      if (((iVar12 == 3) || (bVar3)) && ((uVar23 != 0 && (bVar40)))) {
        iVar34 = 0;
      }
      pQVar36 = pQVar37 + -1;
      FUN_418a78e2(param_4,pQVar37,pQVar25,pQVar37,pQVar26 + iVar34);
      FUN_418beaf0(param_4,pQVar36,pQVar38);
      QPainter::setPen((QColor *)param_4);
      if (((iVar12 == 3) || (bVar3)) && ((uVar23 != 0 && (bVar40)))) {
        iVar18 = 0;
      }
      pQVar26 = pQVar26 + iVar18;
      break;
    case 2:
      if (uVar23 == 0) {
        pQVar28 = pQVar28 + 2;
        iVar34 = iVar18;
        if (!bVar2) {
          iVar34 = 0;
        }
        pQVar26 = pQVar26 + iVar34;
        iVar34 = iVar18;
        if (!bVar3) {
          iVar34 = 0;
        }
        pQVar27 = pQVar27 + -iVar34;
      }
      pQVar36 = pQVar26 + 1;
      pQVar25 = pQVar28 + 1;
      local_8c = pQVar25 + (int)(pQVar37 + (-3 - (int)pQVar28));
      local_88 = pQVar36 + (int)(pQVar27 + (-2 - (int)pQVar26));
      local_94 = pQVar25;
      local_90 = pQVar36;
      FUN_418beaea(pQVar31);
      QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
      if (uVar23 == 0) {
        if (((bVar2) || (iVar12 == 3)) || (!bVar4)) goto LAB_418bc814;
      }
      else {
        local_94 = pQVar37 + -1;
        local_90 = pQVar26;
        local_8c = local_94;
        local_88 = pQVar27 + -1;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
        local_94 = pQVar37;
        local_90 = pQVar26;
        local_8c = pQVar37;
        local_88 = pQVar27 + -1;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
LAB_418bc814:
        QPainter::setPen((QColor *)param_4);
        iVar34 = iVar18;
        if ((((iVar12 == 3) || (bVar2)) && (uVar23 != 0)) && (bVar39)) {
          iVar34 = 0;
        }
        FUN_418a78e2(param_4,pQVar28 + 2,pQVar26,(int)pQVar37 - iVar34,pQVar26);
        FUN_418beaf0(param_4,pQVar25,pQVar36);
        if (!bVar4) {
          iVar34 = 2;
          goto LAB_418bd796;
        }
      }
      iVar34 = 0;
LAB_418bd796:
      if (bVar5) {
        iVar42 = 0;
      }
      else {
        iVar42 = 2;
      }
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,pQVar28,pQVar26 + iVar34,pQVar28,(int)pQVar27 - iVar42);
      if (((!bVar3) && (uVar23 == 0)) && ((iVar12 != 3 && (bVar5)))) {
        return;
      }
      QPainter::setPen((QColor *)param_4);
      iVar34 = iVar18;
      if (((iVar12 == 3) || (bVar3)) && ((uVar23 != 0 && (bVar40)))) {
        iVar34 = 0;
      }
      pQVar36 = pQVar27 + -1;
      FUN_418a78e2(param_4,pQVar28 + 3,pQVar27,(int)pQVar37 - iVar34,pQVar27);
      FUN_418beaf0(param_4,pQVar28 + 2,pQVar36);
      QPainter::setPen((QColor *)param_4);
      if ((((iVar12 == 3) || (bVar3)) && (uVar23 != 0)) && (bVar40)) {
        iVar18 = 0;
      }
      FUN_418a78e2(param_4,pQVar28 + 3,pQVar36,(int)pQVar37 - iVar18,pQVar36);
      FUN_418beaf0(param_4,pQVar25,pQVar36);
      FUN_418beaf0(param_4,pQVar28 + 2,pQVar27);
      return;
    case 3:
      if (uVar23 == 0) {
        pQVar37 = pQVar37 + -2;
        iVar34 = iVar18;
        if (!bVar2) {
          iVar34 = 0;
        }
        pQVar26 = pQVar26 + iVar34;
        iVar34 = iVar18;
        if (!bVar3) {
          iVar34 = 0;
        }
        pQVar27 = pQVar27 + -iVar34;
      }
      pQVar36 = pQVar26 + 1;
      local_94 = pQVar28 + 2;
      local_8c = local_94 + (int)(pQVar37 + (-2 - (int)pQVar28));
      local_88 = pQVar36 + (int)(pQVar27 + (-2 - (int)pQVar26));
      local_90 = pQVar36;
      FUN_418beaea(pQVar31);
      QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
      if (uVar23 == 0) {
        if (((bVar2) || (iVar12 == 3)) || (!bVar4)) goto LAB_418bc8f8;
LAB_418bd880:
        iVar34 = 0;
      }
      else {
        local_94 = pQVar28 + 1;
        local_90 = pQVar26;
        local_8c = local_94;
        local_88 = pQVar27 + -2;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
        local_94 = pQVar28;
        local_90 = pQVar26;
        local_8c = pQVar28;
        local_88 = pQVar27 + -2;
        FUN_418beaea(pQVar31);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
LAB_418bc8f8:
        QPainter::setPen((QColor *)param_4);
        iVar34 = iVar18;
        if (((iVar12 == 3) || (bVar2)) && ((uVar23 != 0 && (bVar39)))) {
          iVar34 = 0;
        }
        FUN_418a78e2(param_4,pQVar37 + -2,pQVar26,pQVar28 + iVar34,pQVar26);
        FUN_418beaf0(param_4,pQVar37 + -1,pQVar36);
        if (bVar4) goto LAB_418bd880;
        iVar34 = 2;
      }
      if (bVar5) {
        iVar42 = 0;
      }
      else {
        iVar42 = 2;
      }
      QPainter::setPen((QColor *)param_4);
      pQVar38 = pQVar37 + -1;
      FUN_418a78e2(param_4,pQVar37,pQVar26 + iVar34,pQVar37,(int)pQVar27 - iVar42);
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,pQVar38,pQVar26 + iVar34,pQVar38,(int)pQVar27 - iVar42);
      if (((!bVar3) && (uVar23 == 0)) && ((iVar12 != 3 && (bVar5)))) {
        return;
      }
      QPainter::setPen((QColor *)param_4);
      pQVar36 = pQVar37 + -2;
      iVar34 = iVar18;
      if ((((iVar12 == 3) || (bVar3)) && (uVar23 != 0)) && (bVar40)) {
        iVar34 = 0;
      }
      pQVar25 = pQVar27 + -1;
      FUN_418a78e2(param_4,pQVar36,pQVar27,pQVar28 + iVar34,pQVar27);
      FUN_418beaf0(param_4,pQVar38,pQVar25);
      QPainter::setPen((QColor *)param_4);
      if (((iVar12 == 3) || (bVar3)) && ((uVar23 != 0 && (bVar40)))) {
        iVar18 = 0;
      }
      pQVar37 = pQVar28 + iVar18;
      pQVar26 = pQVar25;
      goto LAB_418bd68a;
    default:
      param_2 = 8;
      goto LAB_418bc58e;
    }
    pQVar37 = pQVar36;
    goto LAB_418bd68a;
  default:
LAB_418bc58e:
    QCommonStyle::drawControl((QCommonStyle *)param_1,param_2,param_3,param_4,param_5);
    break;
  case 0xc:
    pQVar31 = (QStyleOption *)FUN_418a7f8e(param_3);
    if (pQVar31 != (QStyleOption *)0x0) {
      local_ec = *(QArrayData **)(pQVar31 + 0x10);
      local_e8 = *(QArrayData **)(pQVar31 + 0x14);
      local_e4 = *(QArrayData **)(pQVar31 + 0x18);
      local_e0 = *(QArrayData **)(pQVar31 + 0x1c);
      if (((int)local_ec <= (int)local_e4) && ((int)local_e8 <= (int)local_e0)) {
        iVar12 = FUN_418a7f8e(param_3);
        if (iVar12 == 0) {
          cVar17 = '\0';
          bVar40 = false;
        }
        else {
          cVar17 = *(char *)(iVar12 + 0x4c);
          bVar40 = *(int *)(iVar12 + 0x48) == 2;
        }
        QMatrix::QMatrix((QMatrix *)&local_ac);
        pQVar36 = local_e4;
        pQVar37 = local_ec;
        if (bVar40) {
          local_ec = local_e8;
          local_e8 = pQVar37;
          local_e4 = local_e0;
          local_e0 = pQVar36;
          QMatrix::rotate(90.0);
          fVar41 = (float)VectorSignedToFloat(~(uint)(local_e8 + (int)local_e0),
                                              (byte)(in_fpscr >> 0x16) & 3);
          QMatrix::translate(0.0,fVar41);
        }
        QPalette::QPalette((QPalette *)&local_f4,(QPalette *)(pQVar31 + 0x24));
        pQVar10 = (QBrush *)FUN_4188a9c6((QPalette *)&local_f4,0xc);
        pQVar11 = (QBrush *)FUN_418beaea((QPalette *)&local_f4);
        iVar12 = QBrush::operator==(pQVar10,pQVar11);
        if (iVar12 != 0) {
          piVar13 = (int *)QPalette::brush((QPalette *)(pQVar31 + 0x24),0,0xc);
          FUN_418a78ba((QPalette *)&local_f4,0xc,*piVar13 + 8);
        }
        pQVar36 = local_e4;
        pQVar37 = local_ec;
        if (!bVar40) {
          bVar40 = *(int *)(pQVar31 + 0xc) == 1;
        }
        if (cVar17 != '\0') {
          bVar40 = (bool)(bVar40 ^ 1);
        }
        iVar12 = *(int *)(param_1 + 4);
        if ((*(int *)(pQVar31 + 0x30) == 0) && (iVar18 = *(int *)(pQVar31 + 0x34), iVar18 == 0)) {
          piVar13 = (int *)QStyle::proxy(param_1);
          iVar34 = (**(code **)(*piVar13 + 0x70))(piVar13,0x18,pQVar31,param_5);
          QStyleOption::QStyleOption((QStyleOption *)&local_94,2,6);
          local_58 = &QArrayData::shared_null;
          local_54 = iVar18;
          QStyleOption::operator=((QStyleOption *)&local_94,pQVar31);
          local_64 = *(undefined4 *)(pQVar31 + 0x30);
          local_60 = *(undefined4 *)(pQVar31 + 0x34);
          local_5c = *(undefined4 *)(pQVar31 + 0x38);
          QString::operator=((QString *)&local_58,(QString *)(pQVar31 + 0x3c));
          local_54 = *(int *)(pQVar31 + 0x40);
          local_50 = pQVar31[0x44];
          local_4c = *(undefined4 *)(pQVar31 + 0x48);
          local_48 = pQVar31[0x4c];
          local_47 = pQVar31[0x4d];
          local_84 = local_ec;
          local_80 = local_e8;
          local_7c = local_e4;
          local_78 = local_e0;
          QPalette::operator=(aQStack_70,(QPalette *)&local_f4);
          iVar18 = __aeabi_idiv(pQVar36 + (1 - (int)pQVar37),iVar34);
          FUN_4189dc2c(iVar12,*(undefined4 *)(param_3 + 0x2c));
          iVar42 = QMetaObject::cast((QObject *)&PTR_PTR_41a282d4);
          if (iVar42 == 0) {
            pvVar14 = operator_new(0x1c);
            FUN_4189869e(pvVar14,*(undefined4 *)(iVar12 + 0x80),*(undefined4 *)(param_3 + 0x2c));
            FUN_4189dd40(iVar12,pvVar14);
            iVar12 = 0;
          }
          else {
            iVar12 = FUN_418986cc();
            __aeabi_idivmod(iVar12 / 3,iVar18 + 1,iVar12 * 0x55555556);
            iVar12 = extraout_r1;
          }
          pQVar36 = local_78;
          pQVar37 = local_80;
          iVar42 = -(int)local_80;
          if (iVar12 < iVar18 + -3) {
            iVar43 = 5;
          }
          else {
            iVar43 = (iVar18 + 1) - iVar12;
          }
          QPainter::save();
          FUN_41876aaa(&local_dc,&local_ec);
          QMatrix::mapRect((QRectF *)&local_ac);
          local_cc = extraout_s0;
          local_c8 = extraout_s1;
          local_c4 = extraout_s2;
          local_c0 = extraout_s3;
          FUN_418910dc(&local_bc,&local_cc);
          QPainter::setClipRect(param_4,&local_bc,1);
          if (bVar40) {
            pQVar25 = local_e4 + ((1 - iVar34 * iVar12) - iVar34);
            iVar19 = -iVar34;
          }
          else {
            pQVar25 = local_ec + iVar34 * iVar12;
            iVar19 = iVar34;
          }
          for (iVar35 = 0; iVar35 < iVar43; iVar35 = iVar35 + 1) {
            local_7c = pQVar25 + iVar34 + -1;
            local_84 = pQVar25;
            local_80 = pQVar37;
            local_78 = pQVar37 + (int)(pQVar36 + iVar42);
            FUN_41876aaa(&local_cc,&local_84);
            QMatrix::mapRect((QRectF *)&local_ac);
            local_bc = extraout_s0_00;
            local_b8 = extraout_s1_00;
            local_b4 = extraout_s2_00;
            local_b0 = extraout_s3_00;
            FUN_418910dc(&local_110,&local_bc);
            local_84 = local_110;
            local_80 = pQStack_10c;
            local_7c = pQStack_108;
            local_78 = pQStack_104;
            piVar13 = (int *)QStyle::proxy(param_1);
            (**(code **)(*piVar13 + 0x58))(piVar13,0x1e,&local_94,param_4,param_5);
            pQVar25 = pQVar25 + iVar19;
          }
          if (iVar18 + -3 <= iVar12) {
            pQVar25 = local_ec;
            if (bVar40) {
              pQVar25 = local_e4 + (1 - iVar34);
            }
            for (local_148 = 0; local_148 < iVar12 - (iVar18 + -4); local_148 = local_148 + 1) {
              local_7c = pQVar25 + iVar34 + -1;
              local_84 = pQVar25;
              local_80 = pQVar37;
              local_78 = pQVar37 + (int)(pQVar36 + iVar42);
              FUN_41876aaa(&local_cc,&local_84);
              QMatrix::mapRect((QRectF *)&local_ac);
              local_bc = extraout_s0_01;
              local_b8 = extraout_s1_01;
              local_b4 = extraout_s2_01;
              local_b0 = extraout_s3_01;
              FUN_418910dc(&local_110,&local_bc);
              local_84 = local_110;
              local_80 = pQStack_10c;
              local_7c = pQStack_108;
              local_78 = pQStack_104;
              piVar13 = (int *)QStyle::proxy(param_1);
              (**(code **)(*piVar13 + 0x58))(piVar13,0x1e,&local_94,param_4,param_5);
              pQVar25 = pQVar25 + iVar19;
            }
          }
          QPainter::restore();
          FUN_4186e0ca(&local_58);
          QStyleOption::~QStyleOption((QStyleOption *)&local_94);
        }
        else {
          FUN_4189dc58(iVar12,*(undefined4 *)(param_3 + 0x2c));
          QCommonStyle::drawControl((QCommonStyle *)param_1,0xc,param_3,param_4,param_5);
        }
        QPalette::~QPalette((QPalette *)&local_f4);
      }
    }
    break;
  case 0xe:
    iVar12 = FUN_418b51cc(param_3);
    if (iVar12 == 0) {
      return;
    }
    iVar18 = *(int *)(iVar12 + 0x10);
    iVar35 = iVar12 + 0x10;
    iVar34 = *(int *)(iVar12 + 0x14);
    iVar42 = (*(int *)(iVar12 + 0x18) - iVar18) + 1;
    iVar43 = *(int *)(iVar12 + 0x1c) - iVar34;
    iVar19 = *(int *)(iVar12 + 0x58);
    uVar23 = *(uint *)(iVar12 + 8);
    pQVar37 = (QArrayData *)(uVar23 & 1);
    cVar17 = '\0';
    if (*(int *)(iVar12 + 0x34) != 0) {
      cVar17 = *(char *)(iVar12 + 0x38);
    }
    pQVar32 = (QPalette *)(iVar12 + 0x24);
    iVar20 = *(int *)(iVar12 + 0x54);
    pQVar10 = aQStack_fc;
    if (iVar20 < 0xc) {
      iVar20 = 0xc;
    }
    uVar29 = uVar23 & 0x8000;
    if (uVar29 == 0) {
      uVar24 = 1;
    }
    else {
      uVar24 = 0xc;
    }
    pQVar11 = (QBrush *)FUN_4188a9c6(pQVar32,uVar24);
    QBrush::QBrush(pQVar10,pQVar11);
    local_94 = *(QArrayData **)(iVar12 + 0x10);
    local_90 = *(QArrayData **)(iVar12 + 0x14);
    local_88 = *(QArrayData **)(iVar12 + 0x1c);
    local_8c = (QArrayData *)(*(int *)(iVar12 + 0x18) + -1);
    QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
    if (*(int *)(iVar12 + 0x30) == 2) {
      iVar12 = iVar34 + -1 + (iVar43 + 1) / 2;
      FUN_41897a24(pQVar32);
      QPainter::setPen((QColor *)param_4);
      iVar34 = iVar42 + iVar18 + -4;
      FUN_418a78e2(param_4,iVar18 + 2,iVar12,iVar34,iVar12);
      FUN_41897a1c(pQVar32);
      QPainter::setPen((QColor *)param_4);
      FUN_418a78e2(param_4,iVar18 + 2,iVar12 + 1,iVar34,iVar12 + 1);
    }
    else {
      local_94 = *(QArrayData **)(iVar12 + 0x10);
      local_90 = *(QArrayData **)(iVar12 + 0x14);
      local_88 = *(QArrayData **)(iVar12 + 0x1c);
      local_8c = local_94 + iVar20 + -1;
      QStyle::visualRect((QStyle *)&local_ec,*(undefined4 *)(param_3 + 0xc),iVar35,
                         (QBrush *)&local_94);
      iVar8 = QIcon::isNull();
      if ((iVar8 == 0) && (cVar17 != '\0')) {
        if (uVar29 == 0) {
          piVar13 = (int *)FUN_41897a1c(pQVar32);
          QBrush::QBrush((QBrush *)&local_94,*piVar13 + 8,5);
          qDrawShadePanel((QPainter *)param_4,(QRect *)&local_ec,pQVar32,true,1,(QBrush *)&local_94)
          ;
          QBrush::~QBrush((QBrush *)&local_94);
        }
        else {
          pQVar10 = (QBrush *)FUN_4188a9c6(pQVar32,1);
          qDrawShadePanel((QPainter *)param_4,(QRect *)&local_ec,pQVar32,true,1,pQVar10);
        }
      }
      else if (uVar29 == 0) {
        FUN_4188a9c6(pQVar32,1);
        QPainter::fillRect((QRect *)param_4,(QBrush *)&local_ec);
      }
      iVar8 = QIcon::isNull();
      if (iVar8 == 0) {
        if ((~uVar23 & 0x8001) == 0) {
          iVar8 = 2;
        }
        else {
          iVar8 = 1 - (int)pQVar37;
        }
        QPixmap::QPixmap((QPixmap *)&local_ac);
        if (cVar17 == '\0') {
          piVar13 = (int *)QStyle::proxy(param_1);
          local_b8 = (**(code **)(*piVar13 + 0x70))(piVar13,0x41,param_3,param_5);
        }
        else {
          piVar13 = (int *)QStyle::proxy(param_1);
          local_b8 = (**(code **)(*piVar13 + 0x70))(piVar13,0x41,param_3,param_5);
        }
        local_bc = local_b8;
        QIcon::pixmap((QPixmap *)&local_94,iVar12 + 0x50,&local_bc,iVar8,cVar17 == '\0');
        FUN_418a7864((QPixmap *)&local_ac,(QPixmap *)&local_94);
        QPixmap::~QPixmap((QPixmap *)&local_94);
        iVar8 = QPixmap::width();
        iVar9 = QPixmap::height();
        if (((uVar23 & 0x8001) == 0x8001) && (cVar17 == '\0')) {
          pQVar10 = (QBrush *)FUN_4188a9c6(pQVar32,1);
          qDrawShadePanel((QPainter *)param_4,(QRect *)&local_ec,pQVar32,false,1,pQVar10);
        }
        FUN_4188a9c6(pQVar32,6);
        QPainter::setPen((QColor *)param_4);
        local_94 = (QArrayData *)
                   VectorSignedToFloat((int)(local_ec + (int)local_e4) / 2 - (iVar8 + -1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
        local_90 = (QArrayData *)
                   VectorSignedToFloat(((int)local_e8 + (int)local_e0) / 2 - (iVar9 + -1) / 2,
                                       (byte)(in_fpscr >> 0x16) & 3);
        QPainter::drawPixmap((QPointF *)param_4,(QPixmap *)&local_94);
        QPixmap::~QPixmap((QPixmap *)&local_ac);
      }
      else if (cVar17 != '\0') {
        FUN_418b4c08(&local_94,iVar12);
        local_8c = pQVar37;
        if (pQVar37 != (QArrayData *)0x0) {
          local_8c = (QArrayData *)0x1;
        }
        if (uVar29 != 0) {
          local_8c = (QArrayData *)((uint)local_8c | 0x20);
        }
        local_a8 = (QArrayData *)(*(int *)(iVar12 + 0x14) + 2);
        local_ac = (QArrayData *)(*(int *)(iVar12 + 0x10) + 2);
        local_a4 = local_ac + iVar20 + -5;
        local_a0 = local_a8 + (*(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14)) + -4;
        QStyle::visualRect((QStyle *)&local_110,*(undefined4 *)(param_3 + 0xc),iVar35,&local_ac);
        local_84 = local_110;
        local_80 = pQStack_10c;
        local_7c = pQStack_108;
        local_78 = pQStack_104;
        piVar13 = (int *)QStyle::proxy(param_1);
        (**(code **)(*piVar13 + 0x58))(piVar13,0x1d,&local_94,param_4,param_5);
        FUN_418b51fe(&local_94);
      }
      if (uVar29 == 0) {
        uVar24 = 8;
      }
      else {
        uVar24 = 0xd;
      }
      FUN_4188a9c6(pQVar32,uVar24);
      QPainter::setPen((QColor *)param_4);
      QColor::invalidate();
      if (pQVar37 == (QArrayData *)0x0) {
        piVar13 = (int *)FUN_4188a9c6(pQVar32,6);
        QColor::operator=((QColor *)&local_dc,(QColor *)(*piVar13 + 8));
        QPainter::setPen((QColor *)param_4);
      }
      iVar8 = iVar43 + -3;
      local_cc = (QArrayData *)(*(int *)(iVar12 + 0x10) + iVar20 + 5);
      local_c8 = (QArrayData *)(iVar34 + 2);
      local_c4 = local_cc + ((iVar42 - (iVar20 + 5)) - iVar19) + -0xf;
      local_c0 = local_c8 + iVar43 + -4;
      QStyle::visualRect((QStyle *)&local_bc,*(undefined4 *)(param_3 + 0xc),iVar35,&local_cc);
      local_f8 = *(QArrayData **)(iVar12 + 0x4c);
      if (1 < *(int *)local_f8 + 1U) {
        do {
          ExclusiveAccess(local_f8);
          bVar40 = (bool)hasExclusiveAccess(local_f8);
        } while (!bVar40);
        *(int *)local_f8 = *(int *)local_f8 + 1;
      }
      if (*(int *)(local_f8 + 4) != 0) {
        QPainter::save();
        iVar19 = QString::indexOf(&local_f8,9,0,1);
        piVar13 = (int *)QStyle::proxy(param_1);
        iVar20 = (**(code **)(*piVar13 + 0x78))(piVar13,0x29,iVar12,param_5,0);
        uVar21 = 0x8b80;
        if (iVar20 != 0) {
          uVar21 = 0xb80;
        }
        pQVar22 = (QString *)(uVar21 | 1);
        if (-1 < iVar19) {
          local_8c = *(QArrayData **)(iVar12 + 0x18);
          local_94 = local_c4;
          local_90 = local_c8;
          local_88 = local_c0;
          QStyle::visualRect((QStyle *)&local_ac,*(undefined4 *)(param_3 + 0xc),iVar35);
          if ((uVar23 & 0x8001) == 0) {
            piVar13 = (int *)QStyle::proxy(param_1);
            iVar19 = (**(code **)(*piVar13 + 0x78))(piVar13,0,param_3,param_5,0);
            if (iVar19 != 0) {
              FUN_41897a1c(pQVar32);
              QPainter::setPen((QColor *)param_4);
              local_90 = local_a8 + 1;
              local_94 = local_ac + 1;
              local_8c = local_a4 + 1;
              local_88 = local_a0 + 1;
              QString::mid((int)&local_f4,(int)&local_f8);
              QPainter::drawText((QRect *)param_4,(int)&local_94,pQVar22,(QRect *)&local_f4);
              FUN_4186e0ca((QRect *)&local_f4);
              QPainter::setPen((QColor *)param_4);
            }
          }
          QString::mid((int)&local_94,(int)&local_f8);
          QPainter::drawText((QRect *)param_4,(int)&local_ac,pQVar22,(QRect *)&local_94);
          FUN_4186e0ca((QRect *)&local_94);
          QString::left((int)&local_94);
          pQVar36 = local_94;
          local_94 = local_f8;
          local_f8 = pQVar36;
          FUN_4186e0ca((QRect *)&local_94);
        }
        QFont::QFont((QFont *)&local_ac,(QFont *)(iVar12 + 0x5c));
        if (*(int *)(iVar12 + 0x30) == 1) {
          QFont::setWeight((int)&local_ac);
        }
        QPainter::setFont((QFont *)param_4);
        if ((uVar23 & 0x8001) == 0) {
          piVar13 = (int *)QStyle::proxy(param_1);
          iVar19 = (**(code **)(*piVar13 + 0x78))(piVar13,0,param_3,param_5,0);
          if (iVar19 != 0) {
            FUN_41897a1c(pQVar32);
            QPainter::setPen((QColor *)param_4);
            local_90 = (QArrayData *)(local_b8 + 1);
            local_94 = (QArrayData *)(local_bc + 1);
            local_8c = (QArrayData *)(local_b4 + 1);
            local_88 = (QArrayData *)(local_b0 + 1);
            QString::left((int)&local_f4);
            QPainter::drawText((QRect *)param_4,(int)&local_94,pQVar22,(QRect *)&local_f4);
            FUN_4186e0ca((QRect *)&local_f4);
            QPainter::setPen((QColor *)param_4);
          }
        }
        QString::left((int)&local_94);
        QPainter::drawText((QRect *)param_4,(int)&local_bc,pQVar22,(QRect *)&local_94);
        FUN_4186e0ca((QRect *)&local_94);
        QPainter::restore();
        QFont::~QFont((QFont *)&local_ac);
      }
      if (*(int *)(iVar12 + 0x30) == 3) {
        if (*(int *)(param_3 + 0xc) == 1) {
          uVar24 = 0x14;
        }
        else {
          uVar24 = 0x15;
        }
        iVar19 = iVar8;
        if (iVar8 < 0) {
          iVar19 = iVar43;
        }
        local_90 = (QArrayData *)((iVar34 + (iVar43 + 1) / 2) - (iVar19 >> 2));
        local_94 = (QArrayData *)((iVar18 + iVar42 + -8) - iVar8 / 2);
        local_8c = (QArrayData *)(iVar18 + iVar42 + -9);
        local_88 = local_90 + iVar8 / 2 + -1;
        QStyle::visualRect((QStyle *)&local_ac,*(int *)(param_3 + 0xc),iVar35,&local_94);
        FUN_418b4c08(&local_94,iVar12);
        local_84 = local_ac;
        local_80 = local_a8;
        local_7c = local_a4;
        local_78 = local_a0;
        local_8c = pQVar37;
        if (uVar29 != 0) {
          piVar13 = (int *)FUN_4188a9c6(aQStack_70,0xd);
          FUN_418a78ba(aQStack_70,8,*piVar13 + 8);
        }
        piVar13 = (int *)QStyle::proxy(param_1);
        (**(code **)(*piVar13 + 0x58))(piVar13,uVar24,&local_94,param_4,param_5);
        FUN_418b51fe(&local_94);
      }
      FUN_4186e0ca(&local_f8);
      pQVar10 = aQStack_fc;
    }
    goto LAB_418bbde0;
  case 0x14:
    iVar12 = FUN_418b51cc(param_3);
    if (iVar12 == 0) {
      return;
    }
    pQVar32 = (QPalette *)(iVar12 + 0x24);
    uVar23 = *(uint *)(iVar12 + 8);
    FUN_418b4c08(&local_94,iVar12);
    FUN_4188a9c6(pQVar32,1);
    QPainter::fillRect((QRect *)param_4,(QBrush *)(iVar12 + 0x10));
    if ((uVar23 & 0x8100) != 0) {
      pQVar10 = (QBrush *)FUN_4188a9c6(pQVar32,1);
      QBrush::QBrush((QBrush *)&local_cc,pQVar10);
      if ((int)(uVar23 << 0x10) < 0) {
        uVar29 = uVar23 & 4;
        if (uVar29 == 0) {
          if ((uVar23 & 0x100) != 0) goto LAB_418bd95a;
        }
        else {
          QPainter::brushOrigin();
          local_ac = (QArrayData *)(local_bc + 1);
          local_a8 = (QArrayData *)(local_b8 + 1);
          FUN_418beb04(param_4,&local_ac);
          if ((uVar23 & 0x100) != 0) {
LAB_418bd95a:
            qDrawShadeRect((QPainter *)param_4,*(int *)(iVar12 + 0x10),*(int *)(iVar12 + 0x14),
                           (*(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x10)) + 1,
                           (*(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x14)) + 1,pQVar32,
                           uVar29 != 0,1,0,(QBrush *)&local_cc);
            if (uVar29 == 0) goto LAB_418bc436;
          }
          piVar13 = (int *)QStyle::proxy(param_1);
          iVar18 = (**(code **)(*piVar13 + 0x70))(piVar13,3,iVar12,param_5);
          piVar13 = (int *)QStyle::proxy(param_1);
          iVar12 = (**(code **)(*piVar13 + 0x70))(piVar13,4,iVar12,param_5);
          local_84 = local_84 + iVar18;
          local_80 = local_80 + iVar12;
          local_7c = local_7c + iVar18;
          local_78 = local_78 + iVar12;
          QPainter::brushOrigin();
          local_ac = (QArrayData *)(local_bc + -1);
          local_a8 = (QArrayData *)(local_b8 + -1);
          FUN_418beb04(param_4,&local_ac);
        }
      }
LAB_418bc436:
      QBrush::~QBrush((QBrush *)&local_cc);
    }
    QCommonStyle::drawControl((QCommonStyle *)param_1,0x14,&local_94,param_4,param_5);
    FUN_418b51fe(&local_94);
    break;
  case 0x15:
    if ((param_5 != 0) &&
       (iVar12 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject), iVar12 != 0)) {
      FUN_418beae4(param_3 + 0x24);
      QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
      pQVar7 = (QPen *)QPainter::pen();
      QPen::QPen((QPen *)&local_ac,pQVar7);
      piVar13 = (int *)FUN_41897a24(param_3 + 0x24);
      QPen::QPen((QPen *)&local_94,(QColor *)(*piVar13 + 8));
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_94);
      local_8c = *(QArrayData **)(param_3 + 0x18);
      local_90 = *(QArrayData **)(param_3 + 0x1c);
      local_94 = *(QArrayData **)(param_3 + 0x10);
      local_88 = local_90;
      QPainter::drawLines((QLine *)param_4,(int)&local_94);
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_ac);
    }
    break;
  case 0x18:
    pQVar10 = (QBrush *)&local_ac;
    pQVar32 = (QPalette *)(param_3 + 0x24);
    QBrush::QBrush(pQVar10);
    if (*(int *)(param_3 + 8) << 0x1a < 0) {
      piVar13 = (int *)FUN_41897a1c(pQVar32);
      QBrush::QBrush((QBrush *)&local_94,*piVar13 + 8,5);
      pQVar37 = local_94;
      local_94 = local_ac;
      local_ac = pQVar37;
      QBrush::~QBrush((QBrush *)&local_94);
    }
    else {
      pQVar11 = (QBrush *)FUN_4188a9c6(pQVar32,1);
      QBrush::operator=(pQVar10,pQVar11);
    }
    if ((*(uint *)(param_3 + 8) & 6) == 0) {
      QPainter::fillRect((QRect *)param_4,(QBrush *)(param_3 + 0x10));
    }
    else {
      qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 0x10),pQVar32,
                     SUB41((*(uint *)(param_3 + 8) & 7) >> 2,0),pQVar10);
    }
    goto LAB_418bbde0;
  case 0x1c:
    FUN_41876aaa(&local_94,param_3 + 0x10);
    QPainter::eraseRect(param_4);
    break;
  case 0x1d:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 0xd) {
      return;
    }
    this = (QPixmap *)&local_ac;
    QPixmap::QPixmap(this,0x10,0x10);
    QPainter::QPainter((QPainter *)&local_dc,(QPaintDevice *)this);
    QPainter::setPen((QPainter *)&local_dc,0);
    QPainter::setBrush((QPainter *)&local_dc,5);
    QBrush::QBrush((QBrush *)&local_94,3,1);
    QPainter::setBackground((QBrush *)&local_dc);
    QBrush::~QBrush((QBrush *)&local_94);
    QPainter::setBackgroundMode((QPainter *)&local_dc,1);
    uVar24 = QPixmap::width();
    uVar6 = QPixmap::height();
    FUN_41897a4c((QPainter *)&local_dc,0,0,uVar24,uVar6);
    QPainter::end();
    QPixmap::toImage();
    QPixmap::fromImageInPlace((QBrush *)&local_94,(QImage *)&local_bc,0);
    FUN_418a7864(this,(QBrush *)&local_94);
    QPixmap::~QPixmap((QPixmap *)&local_94);
    QImage::~QImage((QImage *)&local_bc);
    QPainter::save();
    iVar34 = *(int *)(param_3 + 0x18);
    iVar18 = *(int *)(param_3 + 0x1c);
    iVar42 = *(int *)(param_3 + 0x10);
    iVar43 = *(int *)(param_3 + 0x14);
    QStyleHintReturnMask::QStyleHintReturnMask((QStyleHintReturnMask *)&local_bc);
    piVar13 = (int *)QStyle::proxy(param_1);
    iVar12 = (**(code **)(*piVar13 + 0x78))(piVar13,0x36,param_3,param_5,(QImage *)&local_bc);
    if (iVar12 != 0) {
      QPainter::setClipRegion(param_4,&local_b4,1);
    }
    local_94 = (QArrayData *)VectorSignedToFloat(iVar42,(byte)(in_fpscr >> 0x16) & 3);
    local_90 = (QArrayData *)VectorSignedToFloat(iVar43,(byte)(in_fpscr >> 0x16) & 3);
    local_8c = (QArrayData *)VectorSignedToFloat((iVar34 - iVar42) + 1,(byte)(in_fpscr >> 0x16) & 3)
    ;
    local_cc = (QArrayData *)0x0;
    local_c8 = (QArrayData *)0x0;
    local_88 = (QArrayData *)VectorSignedToFloat((iVar18 - iVar43) + 1,(byte)(in_fpscr >> 0x16) & 3)
    ;
    QPainter::drawTiledPixmap(param_4,(QPixmap *)&local_94,(QPointF *)this);
    QPainter::restore();
    QStyleHintReturnMask::~QStyleHintReturnMask((QStyleHintReturnMask *)&local_bc);
    QPainter::~QPainter((QPainter *)&local_dc);
    goto LAB_418bbc5a;
  case 0x1e:
    if (((param_3 != (QStyleOption *)0x0) && (1 < *(int *)param_3)) && (*(int *)(param_3 + 4) == 9))
    {
      iVar12 = *(int *)(param_1 + 4);
      QVar1 = param_3[0x37];
      pQVar37 = *(QArrayData **)(param_3 + 0x10);
      pQVar36 = *(QArrayData **)(param_3 + 0x14);
      uStack_d4 = *(undefined4 *)(param_3 + 0x18);
      uStack_d0 = *(undefined4 *)(param_3 + 0x1c);
      pQVar25 = *(QArrayData **)(param_3 + 0x18);
      pQVar26 = *(QArrayData **)(param_3 + 0x1c);
      local_dc = pQVar37;
      local_d8 = pQVar36;
      if (QVar1 == (QStyleOption)0x0) {
        local_138 = pQVar26;
        local_134 = pQVar25;
      }
      else {
        local_ac = pQVar25 + (1 - (int)pQVar37);
        local_a8 = pQVar26 + (1 - (int)pQVar36);
        QSize::transpose();
        pQVar27 = local_ac + (int)pQVar37;
        pQVar28 = local_a8 + (int)pQVar36;
        QPainter::save();
        local_94 = (QArrayData *)VectorSignedToFloat(pQVar37,(byte)(in_fpscr >> 0x16) & 3);
        local_90 = (QArrayData *)
                   VectorSignedToFloat(pQVar36 + (int)(pQVar27 + -1 + (1 - (int)pQVar37)),
                                       (byte)(in_fpscr >> 0x16) & 3);
        QPainter::translate((QPointF *)param_4);
        QPainter::rotate(-90.0);
        local_94 = (QArrayData *)VectorSignedToFloat(-(int)pQVar37,(byte)(in_fpscr >> 0x16) & 3);
        local_90 = (QArrayData *)VectorSignedToFloat(-(int)pQVar36,(byte)(in_fpscr >> 0x16) & 3);
        QPainter::translate((QPointF *)param_4);
        local_138 = pQVar28 + -1;
        local_134 = pQVar27 + -1;
      }
      uVar29 = *(uint *)(param_3 + 8);
      QColor::QColor((QColor *)&local_cc,(QColor *)(iVar12 + 0x94));
      uVar23 = 0;
      if (param_3[0x35] != (QStyleOption)0x0) {
        QColor::invalidate();
        QColor::invalidate();
        if (param_5 == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = *(uint *)(*(int *)(param_5 + 0x14) + 8) & 1;
          if (uVar23 != 0) {
            if ((uVar29 & 0x10000) == 0) {
              QColor::operator=((QColor *)&local_bc,(QColor *)(iVar12 + 0xc4));
              pQVar16 = (QColor *)(iVar12 + 0xd4);
            }
            else {
              QColor::operator=((QColor *)&local_bc,(QColor *)(iVar12 + 0xa4));
              pQVar16 = (QColor *)(iVar12 + 0xb4);
            }
            QColor::operator=((QColor *)&local_ac,pQVar16);
            QBrush::QBrush((QBrush *)&local_f8,(QColor *)&local_bc,1);
            iVar12 = QColor::operator!=((QColor *)&local_bc,(QColor *)&local_ac);
            if (iVar12 != 0) {
              local_f4 = VectorSignedToFloat(pQVar37,(byte)(in_fpscr >> 0x16) & 3);
              local_ec = (QArrayData *)VectorSignedToFloat(pQVar25,(byte)(in_fpscr >> 0x16) & 3);
              local_f0 = VectorSignedToFloat(pQVar36 + (int)(local_138 + (1 - (int)pQVar36)) / 2,
                                             (byte)(in_fpscr >> 0x16) & 3);
              local_e8 = (QArrayData *)local_f0;
              QLinearGradient::QLinearGradient
                        ((QLinearGradient *)&local_94,(QPointF *)&local_f4,(QPointF *)&local_ec);
              QGradient::setColorAt(0.0,(QColor *)&local_94);
              QGradient::setColorAt(1.0,(QColor *)&local_94);
              QBrush::QBrush((QBrush *)&local_ec,(QGradient *)&local_94);
              pQVar25 = local_ec;
              local_ec = local_f8;
              local_f8 = pQVar25;
              QBrush::~QBrush((QBrush *)&local_ec);
              iVar12 = FUN_4186e0b6(local_8c);
              if (iVar12 == 0) {
                QArrayData::deallocate(local_8c,0x14,4);
              }
            }
            local_8c = local_134;
            local_88 = local_138 + -3;
            local_94 = pQVar37;
            local_90 = pQVar36;
            QPainter::fillRect((QRect *)param_4,(QBrush *)&local_94);
            QBrush::~QBrush((QBrush *)&local_f8);
          }
        }
      }
      if (*(int *)(*(int *)(param_3 + 0x30) + 4) != 0) {
        pQVar15 = (QFont *)QPainter::font();
        QFont::QFont((QFont *)&local_bc,pQVar15);
        if (uVar23 != 0) {
          QFont::QFont((QFont *)&local_94,(QFont *)&local_bc);
          QFont::setWeight((int)&local_94);
          QPainter::setFont((QFont *)param_4);
          QFont::~QFont((QFont *)&local_94);
        }
        QPalette::QPalette((QPalette *)&local_ac,(QPalette *)(param_3 + 0x24));
        FUN_418a78ba((QPalette *)&local_ac,10,&local_cc);
        (**(code **)(*(int *)param_1 + 0x60))(&local_94,param_1,0x1e,param_3,param_5);
        if (QVar1 != (QStyleOption)0x0) {
          iVar12 = -(int)local_88;
          iVar18 = -(int)local_90;
          local_90 = pQVar36 + (int)local_94 + -(int)pQVar37;
          local_88 = local_90 + ((int)local_8c - (int)local_94);
          local_94 = pQVar26 + (int)pQVar37 + iVar12;
          local_8c = pQVar26 + (int)pQVar37 + iVar18;
        }
        piVar13 = (int *)QStyle::proxy(param_1);
        uVar24 = 0;
        if (uVar23 != 0) {
          if ((uVar29 & 0x10000) == 0) {
            uVar24 = 10;
          }
          else {
            uVar24 = 7;
          }
        }
        (**(code **)(*piVar13 + 0x4c))
                  (piVar13,param_4,(QFont *)&local_94,0x881,(QPalette *)&local_ac,
                   *(uint *)(param_3 + 8) & 1,param_3 + 0x30,uVar24);
        QPainter::setFont((QFont *)param_4);
        QPalette::~QPalette((QPalette *)&local_ac);
        QFont::~QFont((QFont *)&local_bc);
      }
      if (QVar1 != (QStyleOption)0x0) {
        QPainter::restore();
      }
    }
    break;
  case 0x1f:
  case 0x20:
    pQVar32 = (QPalette *)(param_3 + 0x24);
    if ((*(uint *)(param_3 + 8) & 4) == 0) {
      QStyleOption::QStyleOption((QStyleOption *)&local_94,param_3);
      if (-1 < (int)local_8c << 0x1d) {
        local_8c = (QArrayData *)((uint)local_8c | 2);
      }
      QPalette::QPalette((QPalette *)&local_ac,pQVar32);
      piVar13 = (int *)FUN_41897a1c(pQVar32);
      FUN_418a78ba((QPalette *)&local_ac,1,*piVar13 + 8);
      piVar13 = (int *)FUN_418beae4(pQVar32);
      FUN_418a78ba((QPalette *)&local_ac,2,*piVar13 + 8);
      uVar23 = *(uint *)(param_3 + 8);
      pQVar10 = (QBrush *)FUN_4188a9c6(pQVar32,1);
      qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 0x10),(QPalette *)&local_ac,
                     (uVar23 & 0x24) != 0,pQVar10);
      QPalette::~QPalette((QPalette *)&local_ac);
      QStyleOption::~QStyleOption((QStyleOption *)&local_94);
    }
    else {
      FUN_41897a24(pQVar32);
      QPainter::setPen((QColor *)param_4);
      FUN_4188a9c6(pQVar32,1);
      QPainter::setBrush((QBrush *)param_4);
      local_94 = *(QArrayData **)(param_3 + 0x10);
      local_90 = *(QArrayData **)(param_3 + 0x14);
      local_8c = (QArrayData *)(*(int *)(param_3 + 0x18) + -1);
      local_88 = (QArrayData *)(*(int *)(param_3 + 0x1c) + -1);
      FUN_418a7958(param_4,(QStyleOption *)&local_94);
    }
    if (*(int *)(param_3 + 8) << 0x18 < 0) {
      if (param_2 == 0x1f) {
        if (*(int *)(param_3 + 0xc) == 0) {
          uVar24 = 0x15;
        }
        else {
          uVar24 = 0x14;
        }
      }
      else if (*(int *)(param_3 + 0xc) == 0) {
        uVar24 = 0x14;
      }
      else {
        uVar24 = 0x15;
      }
    }
    else if (param_2 == 0x1f) {
      uVar24 = 0x13;
    }
    else {
      uVar24 = 0x16;
    }
    QStyleOption::QStyleOption((QStyleOption *)&local_94,param_3);
    local_80 = (QArrayData *)(*(int *)(param_3 + 0x14) + 4);
    local_84 = (QArrayData *)(*(int *)(param_3 + 0x10) + 4);
    local_7c = (QArrayData *)(*(int *)(param_3 + 0x18) + -4);
    local_78 = (QArrayData *)(*(int *)(param_3 + 0x1c) + -4);
    piVar13 = (int *)QStyle::proxy(param_1);
    (**(code **)(*piVar13 + 0x58))(piVar13,uVar24,(QStyleOption *)&local_94,param_4,param_5);
    QStyleOption::~QStyleOption((QStyleOption *)&local_94);
    break;
  case 0x21:
  case 0x22:
    pQVar10 = (QBrush *)&local_cc;
    pQVar31 = param_3 + 0x24;
    QBrush::QBrush(pQVar10);
    pQVar11 = (QBrush *)QPainter::background();
    QBrush::QBrush((QBrush *)&local_bc,pQVar11);
    uVar24 = QPainter::backgroundMode();
    QPainter::setPen(param_4,0);
    QPainter::setBackgroundMode(param_4,1);
    if ((*(uint *)(param_3 + 8) & 4) == 0) {
      FUN_4188a9c6(pQVar31,2);
      QBrush::texture();
      iVar12 = QPixmap::isNull();
      if (iVar12 == 0) {
        QBrush::QBrush((QBrush *)&local_ac,(QPixmap *)&local_94);
      }
      else {
        piVar13 = (int *)FUN_41897a1c(pQVar31);
        QBrush::QBrush((QBrush *)&local_ac,*piVar13 + 8,5);
      }
      pQVar37 = local_ac;
      local_ac = local_cc;
      local_cc = pQVar37;
      QBrush::~QBrush((QBrush *)&local_ac);
      piVar13 = (int *)FUN_418beaea(pQVar31);
      QBrush::QBrush((QBrush *)&local_ac,*piVar13 + 8,1);
      QPainter::setBackground((QBrush *)param_4);
      QBrush::~QBrush((QBrush *)&local_ac);
      QPainter::setBrush((QBrush *)param_4);
      QPixmap::~QPixmap((QPixmap *)&local_94);
    }
    else {
      piVar13 = (int *)FUN_4188a9c6(pQVar31,0xb);
      QBrush::QBrush((QBrush *)&local_94,*piVar13 + 8,5);
      pQVar37 = local_94;
      local_94 = local_cc;
      local_cc = pQVar37;
      QBrush::~QBrush((QBrush *)&local_94);
      piVar13 = (int *)FUN_41897a24(pQVar31);
      QBrush::QBrush((QBrush *)&local_94,*piVar13 + 8,1);
      QPainter::setBackground((QBrush *)param_4);
      QBrush::~QBrush((QBrush *)&local_94);
      QPainter::setBrush((QBrush *)param_4);
    }
    FUN_418a7958(param_4,param_3 + 0x10);
    QPainter::setBackground((QBrush *)param_4);
    QPainter::setBackgroundMode(param_4,uVar24);
    QBrush::~QBrush((QBrush *)&local_bc);
LAB_418bbde0:
    QBrush::~QBrush(pQVar10);
    break;
  case 0x23:
    pQVar32 = (QPalette *)(param_3 + 0x24);
    this = (QPixmap *)&local_94;
    if ((*(uint *)(param_3 + 8) & 1) != 0) {
      QStyleOptionButton::QStyleOptionButton((QStyleOptionButton *)this);
      QStyleOption::operator=((QStyleOption *)this,param_3);
      local_8c = (QArrayData *)0x3;
      QPalette::QPalette((QPalette *)&local_ac,pQVar32);
      piVar13 = (int *)FUN_41897a1c(pQVar32);
      FUN_418a78ba((QBrush *)&local_ac,1,*piVar13 + 8);
      piVar13 = (int *)FUN_418beae4(pQVar32);
      FUN_418a78ba((QBrush *)&local_ac,2,*piVar13 + 8);
      pQVar10 = (QBrush *)FUN_4188a9c6(pQVar32,1);
      qDrawWinButton((QPainter *)param_4,(QRect *)(param_3 + 0x10),(QPalette *)&local_ac,false,
                     pQVar10);
      QPalette::~QPalette((QPalette *)&local_ac);
      QIcon::~QIcon((QIcon *)&local_5c);
      FUN_4186e0ca(&local_60);
      QStyleOption::~QStyleOption((QStyleOption *)this);
      return;
    }
    FUN_4188a9c6(pQVar32,2);
    QBrush::texture();
    iVar12 = QPixmap::isNull();
    if (iVar12 == 0) {
      QBrush::QBrush((QBrush *)&local_ac,this);
    }
    else {
      piVar13 = (int *)FUN_41897a1c(pQVar32);
      QBrush::QBrush((QBrush *)&local_ac,*piVar13 + 8,5);
    }
    QPainter::setPen(param_4,0);
    QPainter::setBrush((QBrush *)param_4);
    QPainter::setBackgroundMode(param_4,1);
    FUN_418a7958(param_4,(QRect *)(param_3 + 0x10));
    QBrush::~QBrush((QBrush *)&local_ac);
LAB_418bbc5a:
    QPixmap::~QPixmap(this);
    break;
  case 0x28:
    if (param_3 == (QStyleOption *)0x0) {
      return;
    }
    if (*(int *)param_3 < 1) {
      return;
    }
    if (*(int *)(param_3 + 4) != 0xe) {
      return;
    }
    if (param_5 == 0) {
      return;
    }
    iVar12 = QMetaObject::cast((QObject *)&QMainWindow::staticMetaObject);
    if (iVar12 == 0) {
      return;
    }
    pQVar36 = *(QArrayData **)(param_3 + 0x10);
    uVar24 = *(undefined4 *)(param_3 + 0x14);
    pQVar37 = *(QArrayData **)(param_3 + 0x18);
    pQVar25 = *(QArrayData **)(param_3 + 0x1c);
    switch(*(undefined4 *)(param_3 + 0x38)) {
    case 1:
      cVar33 = '\0';
      if ((*(int *)(param_3 + 0x30) != 0) && (cVar33 = '\0', *(int *)(param_3 + 0x30) != 3)) {
        cVar33 = '\x01';
      }
      cVar17 = '\x01';
      cVar30 = '\x01';
      goto LAB_418bcde0;
    case 2:
      cVar30 = '\0';
      if ((*(int *)(param_3 + 0x30) != 0) && (cVar30 = '\0', *(int *)(param_3 + 0x30) != 3)) {
        cVar30 = '\x01';
      }
      break;
    default:
      cVar30 = '\x01';
      break;
    case 4:
      cVar17 = '\x01';
      goto LAB_418bcdbe;
    case 8:
      cVar17 = '\0';
      if ((*(int *)(param_3 + 0x30) != 0) && (cVar17 = '\0', *(int *)(param_3 + 0x30) != 3)) {
        cVar17 = '\x01';
      }
LAB_418bcdbe:
      uVar23 = *(uint *)(param_3 + 0x34);
      if (uVar23 < 4) {
        cVar33 = (&DAT_419a2164)[uVar23];
        cVar30 = (&DAT_419a2168)[uVar23];
      }
      else {
        cVar30 = '\x01';
        cVar33 = '\x01';
      }
      if (*(int *)(param_3 + 0xc) == 1) {
        cVar30 = cVar33;
      }
      goto LAB_418bcde0;
    }
    cVar33 = '\x01';
    cVar17 = cVar33;
LAB_418bcde0:
    param_3 = param_3 + 0x24;
    piVar13 = (int *)FUN_41897a1c(param_3);
    QPen::QPen((QPen *)&local_94,(QColor *)(*piVar13 + 8));
    QPainter::setPen((QPen *)param_4);
    QPen::~QPen((QPen *)&local_94);
    FUN_418a78e2(param_4,pQVar36,uVar24,pQVar37,uVar24);
    if (cVar33 != '\0') {
      piVar13 = (int *)FUN_41897a1c(param_3);
      QPen::QPen((QPen *)&local_94,(QColor *)(*piVar13 + 8));
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_94);
      FUN_418a78e2(param_4,pQVar36,uVar24,pQVar36,pQVar25);
    }
    if (cVar30 != '\0') {
      piVar13 = (int *)FUN_41897a24(param_3);
      QPen::QPen((QPen *)&local_94,(QColor *)(*piVar13 + 8));
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_94);
      FUN_418a78e2(param_4,pQVar37,uVar24,pQVar37,pQVar25);
    }
    if (cVar17 != '\0') {
      piVar13 = (int *)FUN_41897a24(param_3);
      QPen::QPen((QPen *)&local_94,(QColor *)(*piVar13 + 8));
      QPainter::setPen((QPen *)param_4);
      QPen::~QPen((QPen *)&local_94);
      pQVar26 = pQVar25;
LAB_418bd68a:
      FUN_418a78e2(param_4,pQVar36,pQVar25,pQVar37,pQVar26);
    }
    break;
  case 0x29:
    uVar23 = *(uint *)(param_3 + 8);
    pQVar10 = (QBrush *)FUN_4188a9c6((QPalette *)(param_3 + 0x24),1);
    qDrawShadePanel((QPainter *)param_4,(QRect *)(param_3 + 0x10),(QPalette *)(param_3 + 0x24),
                    (uVar23 & 0x24) != 0,1,pQVar10);
  }
  return;
}
