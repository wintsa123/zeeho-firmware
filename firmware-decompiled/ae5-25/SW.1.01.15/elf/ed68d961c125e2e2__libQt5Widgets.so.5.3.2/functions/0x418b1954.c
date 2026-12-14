// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418a7fe6、FUN_418b5010，操作全局量 DAT_41a3a5f0、LAB_418b1b06，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_418b1954
// 地址：0x418b1954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_418b1954(QCommonStyle *param_1,uint param_2,QStyleOption *param_3,QFont *param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  QBrush *pQVar7;
  undefined4 **ppuVar8;
  float fVar9;
  int iVar10;
  void *pvVar11;
  QStyleOption *pQVar12;
  QFont *pQVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int extraout_r1;
  undefined4 uVar17;
  QStyleOption *pQVar18;
  undefined4 uVar19;
  code *pcVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  QString *pQVar26;
  uint in_fpscr;
  undefined4 *extraout_s0;
  undefined4 *extraout_s0_00;
  undefined4 *extraout_s0_01;
  float fVar27;
  undefined4 *extraout_s1;
  undefined4 *extraout_s1_00;
  undefined4 *extraout_s1_01;
  uint extraout_s2;
  uint extraout_s2_00;
  uint extraout_s2_01;
  uint extraout_s3;
  uint extraout_s3_00;
  uint extraout_s3_01;
  undefined8 in_stack_fffffd70;
  undefined8 uVar28;
  undefined4 *local_280;
  undefined4 *local_27c;
  uint local_278;
  uint local_274;
  undefined4 *local_270;
  undefined4 *local_260;
  undefined4 *puStack_25c;
  uint uStack_258;
  uint uStack_254;
  undefined1 auStack_24c [4];
  QFont aQStack_248 [8];
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 *local_238 [4];
  undefined4 *local_228;
  undefined4 *local_224;
  undefined4 *local_220;
  uint local_21c;
  undefined1 auStack_218 [16];
  char local_208;
  int local_200;
  int local_1fc;
  int local_1f4;
  int local_1e8;
  undefined4 *local_1d8;
  undefined4 *local_1d4;
  uint local_1d0;
  uint local_1cc;
  char local_1c8;
  int local_198;
  int local_194;
  undefined4 local_190;
  undefined4 local_18c;
  int local_17c;
  int local_178;
  int local_174;
  undefined4 *local_158;
  undefined4 *local_154;
  uint local_150;
  uint local_14c;
  undefined4 *local_118;
  undefined4 *local_114;
  uint local_110;
  uint local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  QPalette aQStack_f4 [12];
  undefined4 *local_e8;
  int local_e4;
  uint local_e0;
  undefined4 local_dc;
  undefined4 *local_cc;
  undefined1 auStack_c8 [4];
  int local_c4;
  int local_c0;
  undefined4 *local_b4;
  undefined4 *local_b0;
  uint local_ac;
  uint local_a8;
  undefined4 *local_a4;
  undefined4 *puStack_a0;
  uint local_9c;
  uint uStack_98;
  undefined1 auStack_90 [8];
  int local_88;
  uint local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  QStyleOption local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;

  uVar19 = (undefined4)((ulonglong)in_stack_fffffd70 >> 0x20);
  if ((DAT_41a3a5f0 != (QCommonStyle *)0x0) && (DAT_41a3a5f0 != param_1)) {
    piVar4 = (int *)FUN_418a9454();
    (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,param_3,param_4,param_5);
    return;
  }
  FUN_418b4e60(auStack_24c,param_1);
  FUN_418ac760(auStack_218,param_1,param_5,param_3,0);
  switch(param_2) {
  case 0:
    iVar14 = FUN_418a7fe6(param_3);
    if ((iVar14 == 0) ||
       ((((iVar15 = FUN_418b5010(auStack_218), iVar15 == 0 && (local_1fc == 0)) && (local_1e8 == 0))
        && ((local_200 == 0 &&
            ((-1 < *(int *)(iVar14 + 0x30) << 0x1e ||
             (iVar14 = FUN_418aab04(param_1,param_5,7), iVar14 == 0))))))))
    goto switchD_418b19c2_caseD_10;
    param_2 = 0;
    uVar28 = CONCAT44(uVar19,param_5);
    goto LAB_418b1b06;
  case 1:
    iVar14 = FUN_418a7fe6(param_3);
    if (iVar14 != 0) {
      FUN_418a79d8(&local_b4,iVar14);
      pQVar18 = param_3 + 0x10;
      FUN_418a918c(&local_260,auStack_218,pQVar18);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      iVar15 = FUN_418b4fa6(auStack_218);
      if (iVar15 == 0) {
        FUN_418ab90c(auStack_218,param_4,pQVar18);
      }
      else {
        local_118 = (undefined4 *)0x0;
        local_114 = (undefined4 *)0x0;
        FUN_418ab448(auStack_218,param_4,&local_a4,0,0);
        FUN_418aac20(auStack_218,auStack_90,8,1);
        if ((*(int *)(iVar14 + 0x30) << 0x1e < 0) &&
           (iVar15 = FUN_418aab04(param_1,param_5,7), iVar15 != 0)) {
          local_84 = local_84 & 0xfffffffd;
        }
        else {
          iVar15 = 0;
        }
        iVar25 = FUN_418b4fc2(auStack_218);
        if (iVar25 == 0) {
          FUN_418bba9e(param_1,1,&local_b4,param_4,param_5);
        }
        else {
          piVar4 = (int *)FUN_418a9454(param_1);
          (**(code **)(*piVar4 + 0x5c))(piVar4,1,&local_b4,param_4,param_5);
        }
        if (iVar15 == 0) goto LAB_418b1be8;
      }
      if (*(int *)(iVar14 + 0x30) << 0x1e < 0) {
        FUN_418ac760(&local_118,param_1,param_5,param_3,7);
        FUN_418a985c(&local_158,param_1,param_5,auStack_218,&local_118,7,pQVar18,
                     *(undefined4 *)(param_3 + 0xc));
        iVar14 = FUN_418b5010(&local_118);
        if (iVar14 == 0) {
          local_a4 = local_158;
          puStack_a0 = local_154;
          local_9c = local_150;
          uStack_98 = local_14c;
          piVar4 = (int *)FUN_418a9454(param_1);
          (**(code **)(*piVar4 + 0x58))(piVar4,0x13,&local_b4,param_4,param_5);
        }
        else {
          FUN_418ab90c(&local_118,param_4,&local_158);
        }
        FUN_418b80d8(&local_118);
      }
LAB_418b1be8:
      FUN_418a7e88(&local_b4);
    }
    break;
  case 2:
    iVar14 = FUN_418a7fe6(param_3);
    if (iVar14 != 0) {
      FUN_418a79d8(&local_b4,iVar14);
      FUN_418aac20(auStack_218,auStack_90,8,1);
      pQVar13 = (QFont *)QPainter::font();
      QFont::QFont((QFont *)local_238,pQVar13);
      if (local_208 != '\0') {
        QPainter::setFont(param_4);
      }
      if ((local_1e8 == 0) || (uVar21 = *(uint *)(local_1e8 + 0x20), uVar21 == 0)) {
        FUN_418bba9e(param_1,2,&local_b4,param_4,param_5);
      }
      else {
        local_228 = *(undefined4 **)(iVar14 + 0x10);
        local_224 = *(undefined4 **)(iVar14 + 0x14);
        local_220 = *(undefined4 **)(iVar14 + 0x18);
        local_21c = *(uint *)(iVar14 + 0x1c);
        uVar16 = uVar21 & 0xa1;
        if (uVar16 == 0) {
          uVar16 = 0x80;
        }
        iVar15 = (**(code **)(*(int *)param_1 + 0x78))(param_1,0x29,iVar14,param_5,0);
        if (iVar15 == 0) {
          uVar16 = uVar16 | 0x8800;
        }
        else {
          uVar16 = uVar16 | 0x800;
        }
        iVar15 = QIcon::isNull();
        if (iVar15 == 0) {
          local_1d8 = (undefined4 *)0x0;
          local_1d4 = (undefined4 *)0x0;
          local_1d0 = 0xffffffff;
          local_1cc = 0xffffffff;
          uVar22 = *(uint *)(iVar14 + 8);
          if ((~uVar22 & 0x101) != 0) {
            param_2 = ~uVar22 & 1;
          }
          QIcon::pixmap((QRectF *)&local_118,iVar14 + 0x38,iVar14 + 0x3c,param_2,
                        (uVar22 & 0x20) == 0);
          iVar15 = QPixmap::width();
          iVar25 = QPixmap::height();
          QFontMetrics::boundingRect
                    ((QRect *)&local_158,iVar14 + 0x20,(QString *)(param_3 + 0x10),uVar16,
                     (int *)(iVar14 + 0x34));
          puVar6 = local_228;
          if (*(int *)(*(int *)(iVar14 + 0x34) + 4) != 0) {
            iVar15 = local_150 + iVar15 + (5 - (int)local_158);
          }
          iVar25 = (int)local_224 + (int)(local_21c + ((1 - (int)local_224) - iVar25)) / 2;
          if ((int)(uVar21 << 0x1f) < 0) {
            local_27c = local_228;
            puVar5 = (undefined4 *)QPixmap::width();
            iVar15 = QPixmap::height();
            local_1d8 = puVar6;
          }
          else {
            if ((int)(uVar21 << 0x1d) < 0) {
              iVar15 = ((int)local_220 + ((1 - (int)local_228) - iVar15)) / 2;
            }
            else {
              iVar15 = (int)local_220 + ((1 - (int)local_228) - iVar15);
            }
            puVar5 = (undefined4 *)((int)local_228 + iVar15);
            local_27c = (undefined4 *)QPixmap::width();
            iVar15 = QPixmap::height();
            local_1d8 = puVar5;
          }
          local_1d0 = (int)puVar5 + (int)local_27c + -1;
          local_1cc = iVar25 + iVar15 + -1;
          local_1d4 = (undefined4 *)iVar25;
          QStyle::visualRect((QStyle *)&local_260,*(undefined4 *)(iVar14 + 0xc),&local_228);
          local_1d8 = local_260;
          local_1d4 = puStack_25c;
          local_1d0 = uStack_258;
          local_1cc = uStack_254;
          uVar16 = uVar16 | 1;
          if ((*(uint *)(iVar14 + 8) & 0x24) != 0) {
            uVar19 = (**(code **)(*(int *)param_1 + 0x70))(param_1,3,param_3,param_5);
            uVar17 = (**(code **)(*(int *)param_1 + 0x70))(param_1,4,param_3,param_5);
            FUN_418a77a6(&local_1d8,uVar19,uVar17);
          }
          FUN_41876aaa((QRect *)&local_158,&local_1d8);
          local_198 = 0;
          local_194 = 0;
          local_190 = 0;
          local_18c = 0;
          QPainter::drawPixmap((QRectF *)param_4,(QPixmap *)&local_158,(QRectF *)&local_118);
          QPixmap::~QPixmap((QPixmap *)&local_118);
        }
        else {
          uVar16 = uVar16 | uVar21;
        }
        if ((*(uint *)(iVar14 + 8) & 0x24) != 0) {
          uVar19 = (**(code **)(*(int *)param_1 + 0x70))(param_1,3,param_3,param_5);
          uVar17 = (**(code **)(*(int *)param_1 + 0x70))(param_1,4,param_3,param_5);
          FUN_418a77a6(&local_228,uVar19,uVar17);
        }
        if (*(int *)(iVar14 + 0x30) << 0x1e < 0) {
          iVar15 = (**(code **)(*(int *)param_1 + 0x70))(param_1,2,iVar14,param_5);
          if (*(int *)(iVar14 + 0xc) == 0) {
            local_220 = (undefined4 *)((int)local_220 - iVar15);
          }
          else {
            local_228 = (undefined4 *)((int)local_228 + iVar15);
          }
        }
        (**(code **)(*(int *)param_1 + 0x4c))
                  (param_1,param_4,&local_228,uVar16,auStack_90,*(uint *)(iVar14 + 8) & 1,
                   iVar14 + 0x34,8);
      }
      if (local_208 != '\0') {
        QPainter::setFont(param_4);
      }
      QFont::~QFont((QFont *)local_238);
      goto LAB_418b1be8;
    }
    break;
  case 3:
  case 5:
    if ((((local_1fc == 0) && (iVar14 = FUN_418b4fa6(auStack_218), iVar14 != 0)) &&
        (iVar14 = FUN_418b5010(auStack_218), iVar14 == 0)) &&
       (iVar14 = FUN_418aab04(param_1,param_5,5), iVar14 == 0)) {
      iVar14 = FUN_418a7fe6(param_3);
      if (iVar14 != 0) {
        FUN_418a79d8(&local_b4,iVar14);
        FUN_418aac20(auStack_218,auStack_90,8,1);
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,&local_b4,param_4,param_5);
        goto LAB_418b1be8;
      }
      goto switchD_418b19c2_caseD_10;
    }
    FUN_418ab90c(auStack_218,param_4,param_3 + 0x10);
    uVar28 = CONCAT44(uVar19,param_5);
    goto LAB_418b1b06;
  case 4:
  case 6:
    iVar14 = FUN_418a7fe6(param_3);
    if (iVar14 != 0) {
      FUN_418a79d8(&local_b4,iVar14);
      FUN_418aac20(auStack_218,auStack_90,8,1);
      FUN_418bba9e(param_1,param_2,&local_b4,param_4,param_5);
      goto LAB_418b1be8;
    }
    break;
  case 7:
    iVar14 = FUN_418aab04(param_1,param_5,0x2e);
    if (iVar14 == 0) goto switchD_418b19c2_caseD_10;
    param_2 = 7;
    uVar28 = CONCAT44(uVar19,param_5);
    goto LAB_418b1b06;
  case 8:
  case 9:
    pQVar18 = (QStyleOption *)FUN_418a7fba(param_3);
    if (pQVar18 == (QStyleOption *)0x0) goto switchD_418b19c2_caseD_10;
    QStyleOption::QStyleOption((QStyleOption *)&local_b4,3,3);
    local_80 = &QArrayData::shared_null;
    QIcon::QIcon((QIcon *)&local_7c);
    local_6c = 0;
    local_68 = 0xffffffff;
    local_4c = 0;
    local_64 = 0xffffffff;
    local_5c = 0xffffffff;
    uStack_58 = 0xffffffff;
    local_54 = 0xffffffff;
    uStack_50 = 0xffffffff;
    QStyleOption::operator=((QStyleOption *)&local_b4,pQVar18);
    local_84 = *(uint *)(pQVar18 + 0x30);
    QString::operator=((QString *)&local_80,(QString *)(pQVar18 + 0x34));
    QIcon::operator=((QIcon *)&local_7c,(QIcon *)(pQVar18 + 0x38));
    local_78 = *(undefined4 **)(pQVar18 + 0x3c);
    local_68 = *(undefined4 *)(pQVar18 + 0x4c);
    local_64 = *(undefined4 *)(pQVar18 + 0x50);
    local_4c = *(undefined4 *)(pQVar18 + 0x68);
    local_74 = *(int *)(pQVar18 + 0x40);
    local_70 = *(undefined4 *)(pQVar18 + 0x44);
    local_6c = *(undefined4 *)(pQVar18 + 0x48);
    local_60 = pQVar18[0x54];
    local_5c = *(undefined4 *)(pQVar18 + 0x58);
    uStack_58 = *(undefined4 *)(pQVar18 + 0x5c);
    local_54 = *(undefined4 *)(pQVar18 + 0x60);
    uStack_50 = *(undefined4 *)(pQVar18 + 100);
    FUN_418ac760(&local_118,param_1,param_5,param_3,0x2e);
    FUN_418a9620(&local_158,param_1,param_5,&local_118,0x2e,param_3 + 0x10,
                 *(undefined4 *)(param_3 + 0xc));
    if ((param_2 == 8) && (iVar14 = FUN_418b5010(&local_118), iVar14 != 0)) {
      FUN_418ab90c(&local_118,param_4,&local_158);
    }
    else {
      FUN_418aac20(&local_118,auStack_90,0,10);
      pQVar13 = (QFont *)QPainter::font();
      QFont::QFont((QFont *)&local_198,pQVar13);
      if ((char)local_108 != '\0') {
        QPainter::setFont(param_4);
      }
      if ((local_fc == 0) && (iVar14 = FUN_418b4fa6(&local_118), iVar14 != 0)) {
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,(QStyleOption *)&local_b4,param_4,param_5);
      }
      else {
        if (param_2 == 8) {
          FUN_418a918c();
        }
        else {
          FUN_418a9248(&local_260,&local_118,&local_158);
        }
        local_a4 = local_260;
        puStack_a0 = puStack_25c;
        local_9c = uStack_258;
        uStack_98 = uStack_254;
        FUN_418bba9e(param_1,param_2,(QStyleOption *)&local_b4,param_4,param_5);
      }
      if ((char)local_108 != '\0') {
        QPainter::setFont(param_4);
      }
      QFont::~QFont((QFont *)&local_198);
    }
    FUN_418b80d8(&local_118);
    QIcon::~QIcon((QIcon *)&local_7c);
    FUN_4186e0ca((QString *)&local_80);
LAB_418b35dc:
    pQVar18 = (QStyleOption *)&local_b4;
LAB_418b3132:
    QStyleOption::~QStyleOption(pQVar18);
    break;
  case 10:
    param_2 = 10;
    uVar28 = CONCAT44(uVar19,param_5);
    goto LAB_418b1b06;
  case 0xb:
    iVar14 = FUN_418b4fa6(auStack_218);
    if (iVar14 != 0) goto switchD_418b19c2_caseD_10;
    pQVar18 = (QStyleOption *)&local_b4;
    FUN_418a928a(pQVar18,auStack_218,param_3 + 0x10,9);
LAB_418b2c82:
    FUN_418ab90c(auStack_218,param_4,pQVar18);
    break;
  case 0xc:
    FUN_418ac760(&local_b4,param_1,param_5,param_3,0x2d);
    local_27c = (undefined4 *)FUN_418b5010(&local_b4);
    if ((local_27c != (undefined4 *)0x0) && (iVar14 = FUN_418a7f8e(param_3), iVar14 != 0)) {
      QPainter::save();
      QPainter::setClipRect(param_4,iVar14 + 0x10,1);
      uVar22 = *(uint *)(iVar14 + 0x30);
      uVar21 = *(uint *)(iVar14 + 0x34);
      iVar15 = *(int *)(iVar14 + 0x48);
      uVar24 = *(uint *)(iVar14 + 0x38);
      cVar2 = *(char *)(iVar14 + 0x4c);
      QTransform::QTransform((QTransform *)&local_118);
      puVar6 = *(undefined4 **)(iVar14 + 0x10);
      local_270 = *(undefined4 **)(iVar14 + 0x14);
      local_274 = *(uint *)(iVar14 + 0x18);
      uVar16 = *(uint *)(iVar14 + 0x1c);
      if (iVar15 == 2) {
        local_278 = (int)puVar6 + (local_274 - (int)puVar6);
        QTransform::rotate(0x42b40000,(QTransform *)&local_118);
        fVar27 = (float)VectorSignedToFloat(~(local_278 + (int)puVar6),(byte)(in_fpscr >> 0x16) & 3)
        ;
        QTransform::translate(0.0,fVar27);
        local_280 = local_270;
        local_274 = uVar16;
        local_270 = puVar6;
      }
      else {
        local_27c = (undefined4 *)(uint)(*(int *)(iVar14 + 0xc) == 1);
        local_280 = puVar6;
        local_278 = uVar16;
      }
      if (cVar2 != '\0') {
        local_27c = (undefined4 *)(((uint)local_27c ^ 1) & 0xff);
      }
      if (*(int *)(iVar14 + 0x30) == *(int *)(iVar14 + 0x34)) {
        fVar27 = 0.5;
      }
      else {
        fVar27 = (float)__aeabi_l2f(uVar24 - uVar22,
                                    (((int)uVar24 >> 0x1f) - ((int)uVar22 >> 0x1f)) -
                                    (uint)(uVar24 < uVar22));
        fVar9 = (float)__aeabi_l2f(uVar21 - uVar22,
                                   (((int)uVar21 >> 0x1f) - ((int)uVar22 >> 0x1f)) -
                                   (uint)(uVar21 < uVar22));
        fVar27 = fVar27 / fVar9;
      }
      iVar25 = local_274 + (1 - (int)local_280);
      fVar9 = (float)VectorSignedToFloat(iVar25,(byte)(in_fpscr >> 0x16) & 3);
      puVar6 = (undefined4 *)(int)(fVar9 * fVar27);
      iVar15 = FUN_418b5078(&local_b4);
      if (iVar15 == 0) {
        puVar5 = puVar6;
      }
      else {
        FUN_418b5096(&local_158,&local_b4);
        if (*(int *)(param_3 + 8) << 0x18 < 0) {
          puVar5 = local_158;
        }
        else {
          puVar5 = local_154;
        }
      }
      iVar15 = *(int *)(param_1 + 4);
      local_1d8 = local_280;
      local_1d4 = local_270;
      local_1d0 = local_274;
      local_1cc = local_278;
      if ((*(int *)(iVar14 + 0x30) == 0) && (*(int *)(iVar14 + 0x34) == 0)) {
        iVar14 = __aeabi_idiv(puVar6,puVar5);
        FUN_4189dc2c(iVar15,*(undefined4 *)(param_3 + 0x2c));
        iVar10 = QMetaObject::cast((QObject *)&PTR_PTR_41a282d4);
        if (iVar10 == 0) {
          pvVar11 = operator_new(0x1c);
          FUN_4189869e(pvVar11,*(undefined4 *)(iVar15 + 0x80),*(undefined4 *)(param_3 + 0x2c));
          FUN_4189dd40(iVar15,pvVar11);
          iVar15 = 0;
        }
        else {
          iVar15 = FUN_418986cc();
          __aeabi_idivmod(iVar15 << 3,iVar25);
          iVar15 = extraout_r1;
        }
        if (local_27c == (undefined4 *)0x0) {
          local_1d8 = (undefined4 *)((int)local_1d8 + iVar15);
        }
        else {
          local_1d8 = (undefined4 *)(local_1d0 + ((1 - iVar15) - (int)puVar5));
        }
        puVar6 = puVar5;
        if ((char)local_27c != '\0') {
          puVar6 = (undefined4 *)-(int)puVar5;
        }
        for (; puVar23 = local_1d8, 0 < iVar14; iVar14 = iVar14 + -1) {
          local_1d4 = local_270;
          local_1d0 = (int)puVar5 + -1 + (int)local_1d8;
          local_1cc = local_278;
          puVar23 = (undefined4 *)((int)local_1d8 + (int)puVar6);
          FUN_41876aaa(&local_198,&local_1d8);
          QTransform::mapRect((QRectF *)&local_118);
          local_158 = extraout_s0;
          local_154 = extraout_s1;
          local_150 = extraout_s2;
          local_14c = extraout_s3;
          FUN_418910dc();
          FUN_418ab90c(&local_b4,param_4,&local_1d8);
          if (local_27c == (undefined4 *)0x0) {
            bVar1 = (int)local_274 < (int)puVar23;
          }
          else if ((int)puVar23 < (int)local_280) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          if (bVar1) break;
          local_1d8 = puVar23;
        }
        local_1d8 = local_280;
        local_1d4 = local_270;
        local_1d0 = local_274;
        local_1cc = local_278;
        if (local_27c == (undefined4 *)0x0) {
          local_280 = (undefined4 *)((int)local_280 + (int)puVar23 + (-(int)puVar6 - local_274));
        }
        else {
          local_280 = (undefined4 *)(local_274 - ((int)local_280 + (-(int)puVar5 - (int)puVar23)));
        }
        for (; 0 < iVar14; iVar14 = iVar14 + -1) {
          local_1d4 = local_270;
          local_1d0 = (int)puVar5 + -1 + (int)local_280;
          local_1cc = local_278;
          local_1d8 = local_280;
          FUN_41876aaa(&local_198,&local_1d8);
          QTransform::mapRect((QRectF *)&local_118);
          local_280 = (undefined4 *)((int)local_280 + (int)puVar6);
          local_158 = extraout_s0_00;
          local_154 = extraout_s1_00;
          local_150 = extraout_s2_00;
          local_14c = extraout_s3_00;
          FUN_418910dc(&local_260);
          local_1d8 = local_260;
          local_1d4 = puStack_25c;
          local_1d0 = uStack_258;
          local_1cc = uStack_254;
          FUN_418ab90c(&local_b4,param_4,&local_1d8);
        }
      }
      else {
        if (local_27c != (undefined4 *)0x0) {
          local_280 = (undefined4 *)((int)local_280 + (iVar25 - (int)puVar5));
        }
        fVar27 = (float)VectorSignedToFloat(puVar6,(byte)(in_fpscr >> 0x16) & 3);
        puVar6 = puVar5;
        if ((char)local_27c != '\0') {
          puVar6 = (undefined4 *)-(int)puVar5;
        }
        iVar14 = 0;
        fVar9 = (float)VectorSignedToFloat(puVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar27 = fVar27 / fVar9;
        while( true ) {
          uVar21 = in_fpscr & 0xfffffff;
          uVar16 = uVar21 | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e;
          in_fpscr = uVar16 | (uint)NAN(fVar27) << 0x1c;
          bVar3 = (byte)(uVar16 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            iVar25 = 0;
          }
          else {
            fVar9 = (float)VectorSignedToFloat((int)fVar27,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = uVar21;
            if (fVar9 == fVar27) {
              iVar25 = 0;
            }
            else {
              iVar25 = 1;
            }
          }
          if (iVar25 + (int)fVar27 <= iVar14) break;
          iVar14 = iVar14 + 1;
          local_1d8 = local_280;
          local_1d4 = local_270;
          local_1d0 = (int)puVar5 + -1 + (int)local_280;
          local_1cc = local_278;
          FUN_41876aaa(&local_198,&local_1d8);
          QTransform::mapRect((QRectF *)&local_118);
          local_158 = extraout_s0_01;
          local_154 = extraout_s1_01;
          local_150 = extraout_s2_01;
          local_14c = extraout_s3_01;
          FUN_418910dc();
          local_1d8 = local_260;
          local_1d4 = puStack_25c;
          local_1d0 = uStack_258;
          local_1cc = uStack_254;
          FUN_418ab90c(&local_b4,param_4,&local_1d8);
          local_280 = (undefined4 *)((int)local_280 + (int)puVar6);
        }
        FUN_4189dc58(iVar15,*(undefined4 *)(param_3 + 0x2c));
      }
      QPainter::restore();
      ppuVar8 = &local_b4;
      goto LAB_418b2b8c;
    }
LAB_418b2b02:
    FUN_418b80d8(&local_b4);
    goto switchD_418b19c2_caseD_10;
  case 0xd:
    pQVar12 = (QStyleOption *)FUN_418a7f8e(param_3);
    if (pQVar12 == (QStyleOption *)0x0) goto switchD_418b19c2_caseD_10;
    if (((local_1fc == 0) && (local_1f4 == 0)) &&
       (iVar14 = FUN_418aab04(param_1,param_5,0x2d), iVar14 == 0)) {
      pQVar18 = (QStyleOption *)&local_b4;
      QStyleOption::QStyleOption(pQVar18,2,6);
      local_78 = &QArrayData::shared_null;
      local_74 = iVar14;
      QStyleOption::operator=(pQVar18,pQVar12);
      local_84 = *(uint *)(pQVar12 + 0x30);
      pQVar26 = (QString *)&local_78;
      local_80 = *(undefined4 **)(pQVar12 + 0x34);
      local_7c = *(undefined4 *)(pQVar12 + 0x38);
      QString::operator=(pQVar26,(QString *)(pQVar12 + 0x3c));
      local_74 = *(int *)(pQVar12 + 0x40);
      local_70 = CONCAT31(local_70._1_3_,pQVar12[0x44]);
      local_6c = *(undefined4 *)(pQVar12 + 0x48);
      local_68 = CONCAT22(local_68._2_2_,*(undefined2 *)(pQVar12 + 0x4c));
      FUN_418aac20(auStack_218,auStack_90,0xd,0xc);
      piVar4 = (int *)FUN_418a9454(param_1);
      (**(code **)(*piVar4 + 0x5c))(piVar4,0xd,pQVar18,param_4,param_5);
      goto LAB_418b312c;
    }
    (**(code **)(*(int *)param_1 + 0x4c))
              (param_1,param_4,pQVar12 + 0x10,*(uint *)(pQVar12 + 0x40) | 0x100,pQVar12 + 0x24,
               *(uint *)(pQVar12 + 8) & 1,(QString *)(pQVar12 + 0x3c),6);
    break;
  case 0xe:
    iVar14 = FUN_418b51cc(param_3);
    if (iVar14 != 0) {
      FUN_418b4c08(&local_118,iVar14);
      if (local_e8 == (undefined4 *)0x2) {
        iVar14 = 0x26;
      }
      else {
        iVar14 = 10;
      }
      FUN_418ac760(&local_1d8,param_1,param_5,param_3,iVar14);
      pQVar18 = param_3 + 0x10;
      FUN_418a9248((QStyle *)&local_260,&local_1d8,pQVar18);
      local_108 = local_260;
      local_104 = puStack_25c;
      local_100 = uStack_258;
      local_fc = uStack_254;
      FUN_418aac20(auStack_218,aQStack_f4,8,1);
      FUN_418aac20(auStack_218,aQStack_f4,0xd,0xc);
      FUN_418aac20(&local_1d8,aQStack_f4,8,1);
      FUN_418aac20(&local_1d8,aQStack_f4,0xd,0xc);
      pQVar13 = (QFont *)QPainter::font();
      QFont::QFont(aQStack_248,pQVar13);
      if (local_1c8 != '\0') {
        QPainter::font();
        QFont::resolve((QFont *)&local_b4);
        QPainter::setFont(param_4);
        QFont::~QFont((QFont *)&local_b4);
      }
      FUN_418ac54c(&local_198,param_1,param_5,10,0xffffffffffff);
      if (iVar14 == 0x26) {
        iVar14 = FUN_418b5010(&local_1d8);
        if (iVar14 == 0) goto LAB_418b22b2;
        FUN_418ab90c(&local_1d8,param_4,pQVar18);
      }
      else if ((iVar14 == 10) &&
              (((local_17c != 0 || (local_174 != 0)) ||
               ((local_178 != 0 && (iVar14 = QPixmap::isNull(), iVar14 == 0)))))) {
        FUN_418ab90c(&local_1d8,param_4,pQVar18);
        iVar14 = FUN_418b4f84(&local_1d8);
        if (iVar14 == 0) {
          uVar19 = FUN_4188a9c6(aQStack_f4,1);
          FUN_418b4b60(aQStack_f4,0xc,uVar19);
        }
        else {
          QBrush::QBrush((QBrush *)&local_b4,0);
          FUN_418b4b60(aQStack_f4,0xc,(QBrush *)&local_b4);
          QBrush::~QBrush((QBrush *)&local_b4);
          QBrush::QBrush((QBrush *)&local_b4,0);
          FUN_418b4b60(aQStack_f4,1,(QBrush *)&local_b4);
          QBrush::~QBrush((QBrush *)&local_b4);
        }
        uVar19 = FUN_4188a9c6(aQStack_f4,8);
        FUN_418b4b60(aQStack_f4,0xd,uVar19);
        iVar14 = local_e4;
        if (local_e4 == 0) {
          uVar21 = 0;
        }
        else {
          uVar21 = local_e0 & 0xff;
        }
        uVar16 = *(uint *)(param_3 + 8);
        iVar15 = QIcon::isNull();
        if (iVar15 == 0) {
          uVar22 = ~uVar16 & 1;
          if ((~uVar16 & 0x8001) == 0) {
            uVar22 = 2;
          }
          QPixmap::QPixmap((QPixmap *)&local_158);
          if (uVar21 == 0) {
            local_224 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x70))(param_1,0x41,0,0);
          }
          else {
            local_224 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x70))(param_1,0x41,0);
          }
          local_228 = local_224;
          QIcon::pixmap((QPixmap *)&local_b4,auStack_c8,&local_228,uVar22,uVar21 == 0);
          FUN_418a7864((QPixmap *)&local_158,(QPixmap *)&local_b4);
          QPixmap::~QPixmap((QPixmap *)&local_b4);
          iVar14 = QPixmap::width();
          iVar15 = QPixmap::height();
          FUN_418ac760(&local_b4,param_1,param_5,param_3,0x27);
          if (local_88 == 0) {
            puVar6 = operator_new(0x1c);
            *puVar6 = 0;
            puVar6[1] = iVar14;
            puVar6[2] = iVar15;
            puVar6[3] = iVar14;
            puVar6[4] = iVar15;
            puVar6[5] = 0xffffffff;
            puVar6[6] = 0xffffffff;
            FUN_418b56ea(&local_88,puVar6);
          }
          else {
            FUN_418b5b94(&local_88);
            *(int *)(local_88 + 0xc) = iVar14;
            FUN_418b5b94(&local_88);
            *(int *)(local_88 + 0x10) = iVar15;
          }
          FUN_418a985c(local_238,param_1,param_5,&local_1d8,&local_b4,0x27,pQVar18,
                       *(undefined4 *)(param_3 + 0xc));
          FUN_418ab90c(&local_b4,param_4,local_238);
          local_228 = (undefined4 *)0x0;
          local_224 = (undefined4 *)0x0;
          local_220 = (undefined4 *)(iVar14 + -1);
          local_21c = iVar15 - 1;
          FUN_418a7786((QPixmap *)&local_240,local_238);
          FUN_418b4b30(&local_228,(QPixmap *)&local_240);
          local_240 = VectorSignedToFloat(local_228,(byte)(in_fpscr >> 0x16) & 3);
          local_23c = VectorSignedToFloat(local_224,(byte)(in_fpscr >> 0x16) & 3);
          QPainter::drawPixmap((QPointF *)param_4,(QPixmap *)&local_240);
          FUN_418b80d8(&local_b4);
          QPixmap::~QPixmap((QPixmap *)&local_158);
        }
        else if (iVar14 != 0) {
          FUN_418ac760(&local_158,param_1,param_5,param_3,0x25);
          iVar14 = FUN_418b5010(&local_158);
          if ((iVar14 != 0) || (uVar21 != 0)) {
            FUN_418b4c08(&local_b4,&local_118);
            FUN_418a985c((QStyle *)&local_260,param_1,param_5,&local_1d8,&local_158,0x25,pQVar18,
                         *(undefined4 *)(param_3 + 0xc));
            local_a4 = local_260;
            puStack_a0 = puStack_25c;
            local_9c = uStack_258;
            uStack_98 = uStack_254;
            (**(code **)(*(int *)param_1 + 0x58))(param_1,0x1d,&local_b4,param_4,param_5);
            FUN_418b51fe(&local_b4);
          }
          FUN_418b80d8(&local_158);
        }
        FUN_418a9248(&local_228,&local_1d8,pQVar18);
        local_238[0] = local_cc;
        local_220 = (undefined4 *)((int)local_220 - local_c0);
        FUN_4186dff2();
        FUN_4188a9c6(aQStack_f4,8);
        QPainter::setPen((QColor *)param_4);
        if (local_238[0][1] != 0) {
          iVar14 = (**(code **)(*(int *)param_1 + 0x78))(param_1,0x29,&local_118,param_5,0);
          if (iVar14 == 0) {
            pQVar26 = (QString *)0x8b81;
          }
          else {
            pQVar26 = (QString *)0xb81;
          }
          iVar14 = QString::indexOf(local_238,9,0,1);
          if (-1 < iVar14) {
            local_b4 = local_220;
            local_b0 = local_224;
            local_ac = local_100;
            local_a8 = local_21c;
            QStyle::visualRect((QStyle *)&local_158,*(undefined4 *)(param_3 + 0xc),&local_108,
                               (QRect *)&local_b4);
            QString::mid((int)&local_b4,(int)local_238);
            QPainter::drawText((QRect *)param_4,(int)&local_158,pQVar26,(QRect *)&local_b4);
            FUN_4186e0ca((QRect *)&local_b4);
            QString::left((int)&local_b4);
            puVar6 = local_238[0];
            local_238[0] = local_b4;
            local_b4 = puVar6;
            FUN_4186e0ca((QRect *)&local_b4);
          }
          QString::left((int)&local_b4);
          QPainter::drawText((QRect *)param_4,(int)&local_228,pQVar26,(QRect *)&local_b4);
          FUN_4186e0ca((QRect *)&local_b4);
        }
        if (local_e8 == (undefined4 *)0x3) {
          if (*(int *)(param_3 + 0xc) == 1) {
            uVar19 = 0x14;
          }
          else {
            uVar19 = 0x15;
          }
          FUN_418ac760(&local_b4,param_1,param_5,param_3,0x28);
          FUN_418a985c(&local_260,param_1,param_5,&local_1d8,&local_b4,0x28,pQVar18,local_10c);
          local_108 = local_260;
          local_104 = puStack_25c;
          local_100 = uStack_258;
          local_fc = uStack_254;
          (**(code **)(*(int *)param_1 + 0x58))(param_1,uVar19,&local_118,param_4,param_5);
          FUN_418b80d8(&local_b4);
        }
        FUN_4186e0ca(local_238);
      }
      else {
LAB_418b22b2:
        iVar14 = FUN_418aab04(param_1,param_5,0x25);
        if ((iVar14 == 0) && (iVar14 = FUN_418aab04(param_1,param_5,0x28), iVar14 == 0)) {
          iVar14 = FUN_418b5010(auStack_218);
          if ((iVar14 != 0) &&
             ((iVar14 = FUN_418b5010(&local_1d8), iVar14 == 0 &&
              (-1 < *(int *)(param_3 + 8) << 0x10)))) {
            QColor::QColor((QColor *)&local_b4,0x13);
            FUN_418a78ba(aQStack_f4,10,(QColor *)&local_b4);
            QColor::QColor((QColor *)&local_b4,0x13);
            FUN_418a78ba(aQStack_f4,1,(QColor *)&local_b4);
          }
          iVar14 = FUN_418b4fc2(auStack_218);
          if ((iVar14 == 0) || (iVar14 = FUN_418b4fc2(&local_1d8), iVar14 == 0)) {
            FUN_418bba9e(param_1,0xe,&local_118,param_4,param_5);
          }
          else {
            piVar4 = (int *)FUN_418a9454(param_1);
            (**(code **)(*piVar4 + 0x5c))(piVar4,0xe,&local_118,param_4,param_5);
          }
        }
        else {
          FUN_418bba9e(param_1,0xe,&local_118,param_4,param_5);
          if ((local_e4 != 0) && ((char)local_e0 == '\0')) {
            iVar14 = local_c4;
            if (local_c4 < 0xc) {
              iVar14 = 0xc;
            }
            local_b0 = local_104;
            local_b4 = local_108;
            local_ac = (int)local_108 + iVar14 + -1;
            local_a8 = local_fc;
            QStyle::visualRect((QStyle *)local_238,*(undefined4 *)(param_3 + 0xc),&local_108,
                               (QBrush *)&local_b4);
            if ((~local_110 & 0x8001) == 0) {
              pQVar7 = (QBrush *)FUN_4188a9c6(aQStack_f4,1);
              qDrawShadePanel((QPainter *)param_4,(QRect *)local_238,aQStack_f4,true,1,pQVar7);
            }
            else {
              piVar4 = (int *)FUN_4188a9c6(aQStack_f4,2);
              QBrush::QBrush((QBrush *)&local_b4,*piVar4 + 8,5);
              qDrawShadePanel((QPainter *)param_4,(QRect *)local_238,aQStack_f4,true,1,
                              (QBrush *)&local_b4);
              QBrush::~QBrush((QBrush *)&local_b4);
            }
            FUN_418ac760(&local_158,param_1,param_5,param_3,0x25);
            iVar15 = FUN_418b5010(&local_158);
            if (iVar15 != 0) {
              FUN_418b4c08((QBrush *)&local_b4,&local_118);
              local_224 = (undefined4 *)((int)local_104 + 2);
              local_228 = (undefined4 *)((int)local_108 + 2);
              local_220 = (undefined4 *)((int)local_228 + iVar14 + -5);
              local_21c = (int)local_224 + local_fc + (-4 - (int)local_104);
              QStyle::visualRect((QStyle *)&local_260,*(undefined4 *)(param_3 + 0xc),&local_108);
              local_a4 = local_260;
              puStack_a0 = puStack_25c;
              local_9c = uStack_258;
              uStack_98 = uStack_254;
              (**(code **)(*(int *)param_1 + 0x58))
                        (param_1,0x1d,(QBrush *)&local_b4,param_4,param_5);
              FUN_418b51fe((QBrush *)&local_b4);
            }
            FUN_418b80d8(&local_158);
          }
        }
      }
      if (local_1c8 != '\0') {
        QPainter::setFont(param_4);
      }
      FUN_418b80d8(&local_198);
      QFont::~QFont(aQStack_248);
      FUN_418b80d8(&local_1d8);
      ppuVar8 = &local_118;
LAB_418b217a:
      FUN_418b51fe(ppuVar8);
    }
    break;
  case 0xf:
  case 0x12:
    iVar14 = FUN_418b51cc(param_3);
    if (iVar14 != 0) {
      FUN_418b4c08(&local_b4,iVar14);
      if (param_2 == 0x12) {
        uVar19 = 0x24;
      }
      else {
        uVar19 = 0x23;
      }
      FUN_418ac760(&local_118,param_1,param_5,param_3,uVar19);
      FUN_418a9248(&local_260,&local_118,param_3 + 0x10);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      FUN_418aac20(auStack_218,auStack_90,8,1);
      FUN_418aac20(&local_118,auStack_90,8,1);
      iVar14 = FUN_418b5010(&local_118);
      if (iVar14 == 0) {
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,&local_b4,param_4,param_5);
      }
      else {
        FUN_418ab90c(&local_118,param_4,param_3 + 0x10);
      }
      FUN_418b80d8(&local_118);
      ppuVar8 = &local_b4;
      goto LAB_418b217a;
    }
    break;
  default:
    goto switchD_418b19c2_caseD_10;
  case 0x13:
  case 0x15:
  case 0x2b:
    iVar14 = FUN_418b5010(auStack_218);
    if (iVar14 == 0) goto switchD_418b19c2_caseD_10;
    break;
  case 0x14:
    iVar14 = FUN_418b51cc(param_3);
    if (iVar14 != 0) {
      ppuVar8 = &local_b4;
      FUN_418b4c08(ppuVar8,iVar14);
      FUN_418ac760(&local_118,param_1,param_5,param_3,10);
      FUN_418a9248(&local_260,&local_118,param_3 + 0x10);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      FUN_418aac20(auStack_218,auStack_90,8,1);
      FUN_418aac20(&local_118,auStack_90,8,1);
      iVar14 = FUN_418b5010(&local_118);
      if (iVar14 == 0) {
        iVar14 = FUN_418b5010(auStack_218);
        if ((iVar14 != 0) && (-1 < *(int *)(param_3 + 8) << 0x10)) {
          QColor::QColor((QColor *)&local_158,0x13);
          FUN_418a78ba(auStack_90,10,(QColor *)&local_158);
          QColor::QColor((QColor *)&local_158,0x13);
          FUN_418a78ba(auStack_90,1,(QColor *)&local_158);
        }
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x14,ppuVar8,param_4,param_5);
      }
      else {
        FUN_418ab90c(&local_118,param_4,param_3 + 0x10);
        QCommonStyle::drawControl(param_1,0x14,ppuVar8,param_4,param_5);
      }
      FUN_418b80d8(&local_118);
      goto LAB_418b217a;
    }
    break;
  case 0x16:
    iVar14 = FUN_418a7ffc(param_3);
    if (iVar14 == 0) goto switchD_418b19c2_caseD_10;
    if ((local_1fc == 0) && (-1 < *(int *)(iVar14 + 0x38) << 0x1f)) {
      FUN_418a7c34(&local_b4,iVar14);
      FUN_418aac20(auStack_218,auStack_90,8,1);
      piVar4 = (int *)FUN_418a9454(param_1);
      (**(code **)(*piVar4 + 0x5c))(piVar4,0x16,&local_b4,param_4,param_5);
      FUN_418a7ec0(&local_b4);
    }
    else {
      QCommonStyle::drawControl(param_1,0x16,param_3,param_4,param_5);
    }
    break;
  case 0x17:
    iVar14 = FUN_418aab04(param_1,param_5,0x2b);
    if ((iVar14 == 0) && (iVar14 = FUN_418aab04(param_1,param_5,0x2c), iVar14 == 0)) {
      iVar14 = FUN_418aab04(param_1,param_5,0x2a);
      if (iVar14 != 0) {
        FUN_418ac760(&local_b4,param_1,param_5,param_3,0x2a);
        iVar14 = FUN_418b4fa6(&local_b4);
        if (((iVar14 == 0) || (iVar14 = FUN_418b4fc2(&local_b4), iVar14 == 0)) ||
           ((iVar14 = FUN_418b4f84(&local_b4), iVar14 != 0 || (local_9c != 0)))) {
          FUN_418bba9e(param_1,0x17,param_3,param_4,param_5);
          goto LAB_418b2b26;
        }
        goto LAB_418b2b02;
      }
      goto switchD_418b19c2_caseD_10;
    }
    param_2 = 0x17;
    uVar28 = CONCAT44(uVar19,param_5);
    goto LAB_418b1b06;
  case 0x18:
    iVar14 = FUN_418a7fa4(param_3);
    if (iVar14 != 0) {
      ppuVar8 = &local_118;
      FUN_418ac760(ppuVar8,param_1,param_5,param_3,0x2a);
      iVar15 = FUN_418b4fa6(ppuVar8);
      if (iVar15 == 0) {
        FUN_418ab90c(ppuVar8,param_4,param_3 + 0x10);
      }
      else {
        FUN_418b4b98(&local_b4,iVar14);
        FUN_418aac20(ppuVar8,auStack_90,8,1);
        iVar14 = FUN_418b4fc2(ppuVar8);
        if (iVar14 == 0) {
          FUN_418bba9e(param_1,0x18,&local_b4,param_4,param_5);
        }
        else {
          piVar4 = (int *)FUN_418a9454(param_1);
          (**(code **)(*piVar4 + 0x5c))(piVar4,0x18,&local_b4,param_4,param_5);
        }
        FUN_418b5222(&local_b4);
      }
      goto LAB_418b2b8c;
    }
    goto switchD_418b19c2_caseD_10;
  case 0x19:
    iVar14 = FUN_418a7fa4(param_3);
    if (iVar14 == 0) goto switchD_418b19c2_caseD_10;
    FUN_418b4b98(&local_b4,iVar14);
    FUN_418ac760(&local_118,param_1,param_5,param_3,0x2a);
    FUN_418aac20(&local_118,auStack_90,8,1);
    pQVar13 = (QFont *)QPainter::font();
    QFont::QFont((QFont *)&local_198,pQVar13);
    if (((uint)local_108 & 0xff) != 0) {
      QPainter::font();
      QFont::resolve((QFont *)&local_158);
      QPainter::setFont(param_4);
      QFont::~QFont((QFont *)&local_158);
    }
    piVar4 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar4 + 0x5c))(piVar4,0x19,&local_b4,param_4,param_5);
    if ((char)local_108 != '\0') {
      QPainter::setFont(param_4);
    }
    QFont::~QFont((QFont *)&local_198);
    FUN_418b80d8(&local_118);
    FUN_418b5222(&local_b4);
    break;
  case 0x1a:
    param_2 = 0x1a;
    uVar28 = CONCAT44(uVar19,param_5);
LAB_418b1b06:
    FUN_418bba9e(param_1,param_2,param_3,param_4,uVar28);
    break;
  case 0x1b:
    if (((param_3 == (QStyleOption *)0x0) || (*(int *)param_3 < 1)) ||
       (*(int *)(param_3 + 4) != 0xf0007)) goto switchD_418b19c2_caseD_10;
    pQVar18 = param_3 + 0x10;
    iVar14 = FUN_418b5010(auStack_218);
    if (iVar14 == 0) {
      QStyleOptionComplex::QStyleOptionComplex((QStyleOptionComplex *)&local_b4,1,0xf0007);
      FUN_418b4c9c((QStyleOptionComplex *)&local_b4,param_3);
      local_7c = *(undefined4 *)(param_3 + 0x38);
      FUN_418a9248(&local_260,auStack_218,pQVar18);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      piVar4 = (int *)FUN_418a9454(param_1);
      uVar17 = 0x1b;
      uVar28 = CONCAT44(uVar19,param_5);
      pcVar20 = *(code **)(*piVar4 + 0x5c);
      goto LAB_418b20e6;
    }
    FUN_418ab8d8(auStack_218,param_4,pQVar18);
    QPainter::save();
    iVar14 = *(int *)(param_3 + 0x38);
    if (iVar14 == 1) {
      fVar27 = 270.0;
LAB_418b31bc:
      QPainter::rotate(fVar27);
    }
    else {
      if (iVar14 == 2) {
        fVar27 = 90.0;
        goto LAB_418b31bc;
      }
      if (iVar14 == 0) {
        fVar27 = 180.0;
        goto LAB_418b31bc;
      }
    }
    FUN_418aa084(auStack_218,param_4,pQVar18);
LAB_418b2a9a:
    QPainter::restore();
    break;
  case 0x1c:
    bVar1 = false;
    uVar19 = 0x20;
    iVar14 = 0;
    goto LAB_418b1a2a;
  case 0x1e:
    if (((param_3 != (QStyleOption *)0x0) && (1 < *(int *)param_3)) && (*(int *)(param_3 + 4) == 9))
    {
      FUN_418ac760(&local_b4,param_1,param_5,param_3,0x3a);
      iVar14 = FUN_418b5010(&local_b4);
      if ((iVar14 != 0) || (local_84 != 0)) {
        iVar14 = FUN_418b5010(&local_b4);
        if (iVar14 == 0) {
          QStyleOption::QStyleOption((QStyleOption *)&local_118,2,9);
          local_e8 = &QArrayData::shared_null;
          QStyleOption::operator=((QStyleOption *)&local_118,param_3);
          QString::operator=((QString *)&local_e8,(QString *)(param_3 + 0x30));
          local_e4 = *(int *)(param_3 + 0x34);
          local_158 = local_e8;
          local_e8 = &QArrayData::shared_null;
          FUN_4186e0ca();
          piVar4 = (int *)FUN_418a9454(param_1);
          (**(code **)(*piVar4 + 0x5c))(piVar4,0x1e,(QStyleOption *)&local_118,param_4,param_5);
          FUN_4186e0ca((QString *)&local_e8);
          QStyleOption::~QStyleOption((QStyleOption *)&local_118);
        }
        else {
          FUN_418ab90c(&local_b4,param_4,param_3 + 0x10);
        }
        if (*(int *)(*(int *)(param_3 + 0x30) + 4) != 0) {
          local_158 = *(undefined4 **)(param_3 + 0x10);
          local_154 = *(undefined4 **)(param_3 + 0x14);
          local_150 = *(uint *)(param_3 + 0x18);
          local_14c = *(uint *)(param_3 + 0x1c);
          if (param_3[0x37] != (QStyleOption)0x0) {
            FUN_41876a52(&local_198,&local_158);
            QSize::transpose();
            local_150 = (int)local_158 + local_198 + -1;
            local_14c = (int)local_154 + local_194 + -1;
            QPainter::save();
            local_118 = (undefined4 *)VectorSignedToFloat(local_158,(byte)(in_fpscr >> 0x16) & 3);
            local_114 = (undefined4 *)
                        VectorSignedToFloat((int)local_154 + local_150 + (1 - (int)local_158),
                                            (byte)(in_fpscr >> 0x16) & 3);
            QPainter::translate((QPointF *)param_4);
            QPainter::rotate(-90.0);
            local_118 = (undefined4 *)
                        VectorSignedToFloat(-(int)local_158,(byte)(in_fpscr >> 0x16) & 3);
            local_114 = (undefined4 *)
                        VectorSignedToFloat(-(int)local_154,(byte)(in_fpscr >> 0x16) & 3);
            QPainter::translate((QPointF *)param_4);
          }
          if (local_84 == 0) {
            uVar21 = 1;
          }
          else {
            uVar21 = *(uint *)(local_84 + 0x20);
            if (uVar21 == 0) {
              uVar21 = 1;
            }
          }
          pcVar20 = *(code **)(*(int *)param_1 + 0x4c);
          FUN_418a9248(&local_118,&local_b4,param_3 + 0x10);
          (*pcVar20)(param_1,param_4,&local_118,uVar21 | 0x800,param_3 + 0x24,
                     *(uint *)(param_3 + 8) & 1,param_3 + 0x30,0);
          if (param_3[0x37] != (QStyleOption)0x0) {
            QPainter::restore();
          }
        }
        goto LAB_418b2b26;
      }
      goto LAB_418b2b02;
    }
    goto switchD_418b19c2_caseD_10;
  case 0x1f:
    bVar1 = true;
    uVar19 = 0x18;
    if ((*(uint *)(param_3 + 8) & 0x80) == 0) {
      iVar14 = 0x1d;
    }
    else {
      iVar14 = 0x1f;
    }
    goto LAB_418b1a2a;
  case 0x20:
    bVar1 = true;
    uVar19 = 0x19;
    if ((*(uint *)(param_3 + 8) & 0x80) == 0) {
      iVar14 = 0x1c;
    }
    else {
      iVar14 = 0x1e;
    }
    goto LAB_418b1a2a;
  case 0x21:
    bVar1 = false;
    uVar19 = 0x16;
    iVar14 = 0;
    goto LAB_418b1a2a;
  case 0x22:
    bVar1 = false;
    uVar19 = 0x17;
    iVar14 = 0;
    goto LAB_418b1a2a;
  case 0x23:
    bVar1 = true;
    iVar14 = 0;
    uVar19 = 0x15;
    goto LAB_418b1a2a;
  case 0x24:
    bVar1 = false;
    uVar19 = 0x1a;
    iVar14 = 0;
    goto LAB_418b1a2a;
  case 0x25:
    bVar1 = false;
    uVar19 = 0x1b;
    iVar14 = 0;
LAB_418b1a2a:
    ppuVar8 = &local_118;
    FUN_418ac760(ppuVar8,param_1,param_5,param_3,uVar19);
    FUN_418b7da4(&local_f8);
    if ((local_f8 == 0) && (iVar15 = FUN_418b5010(ppuVar8), iVar15 == 0)) {
      if (!bVar1) {
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,param_3,param_4,param_5);
        goto LAB_418b3856;
      }
      FUN_418bba9e(param_1,param_2,param_3,param_4,param_5);
    }
    else {
      FUN_418ab90c(ppuVar8,param_4,param_3 + 0x10);
LAB_418b3856:
      if (iVar14 != 0) {
        FUN_418ac760(&local_b4,param_1,param_5,param_3,iVar14);
        FUN_418a985c(&local_158,param_1,param_5,ppuVar8,&local_b4,iVar14,param_3 + 0x10,
                     *(undefined4 *)(param_3 + 0xc));
        FUN_418ab90c(&local_b4,param_4,&local_158);
        FUN_418b80d8(&local_b4);
      }
    }
LAB_418b2b8c:
    FUN_418b80d8(ppuVar8);
    break;
  case 0x26:
    iVar14 = FUN_418b4fa6(auStack_218);
    if (iVar14 != 0) goto switchD_418b19c2_caseD_10;
    pQVar18 = param_3 + 0x10;
LAB_418b1ae2:
    FUN_418ab850(auStack_218,param_4,pQVar18);
    break;
  case 0x27:
    if ((local_1fc != 0) && (iVar14 = FUN_418a8044(param_3), iVar14 != 0)) {
      (**(code **)(*(int *)param_1 + 0x6c))(&local_158,param_1,1,iVar14,2,param_5);
      QPainter::save();
      QPainter::setClipRect(param_4,&local_158,1);
      iVar15 = QIcon::isNull();
      if (iVar15 == 0) {
        if (local_1fc == 0) {
          iVar15 = 6;
        }
        else {
          iVar15 = *(int *)(local_1fc + 0x24);
          if (iVar15 == -1) {
            iVar15 = 6;
          }
        }
        QIcon::pixmap((QPixmap *)&local_b4,iVar14 + 0x54,iVar14 + 0x58,~*(uint *)(iVar14 + 8) & 1,1)
        ;
        uVar19 = *(undefined4 *)(iVar14 + 0xc);
        local_118 = local_158;
        local_114 = local_154;
        local_10c = local_14c;
        local_110 = (int)local_158 + *(int *)(iVar14 + 0x58) + -1;
        FUN_41876a52(&local_198,&local_118);
        QStyle::alignedRect((QStyle *)&local_260,uVar19,0x81,&local_198,&local_158);
        local_118 = local_260;
        local_114 = puStack_25c;
        local_110 = uStack_258;
        local_10c = uStack_254;
        (**(code **)(*(int *)param_1 + 0x50))(param_1,param_4,&local_118,0x84,(QPixmap *)&local_b4);
        if (*(int *)(iVar14 + 0xc) == 1) {
          iVar15 = -*(int *)(iVar14 + 0x58) - iVar15;
        }
        else {
          iVar15 = *(int *)(iVar14 + 0x58) + iVar15;
        }
        FUN_418a77a6(&local_158,iVar15,0);
        QPixmap::~QPixmap((QPixmap *)&local_b4);
      }
      if ((*(int *)(*(int *)(iVar14 + 0x50) + 4) != 0) && (*(char *)(iVar14 + 0x38) == '\0')) {
        QPalette::QPalette((QPalette *)&local_118,(QPalette *)(iVar14 + 0x24));
        FUN_418aac20(auStack_218,(QPalette *)&local_118,6,9);
        local_b4 = local_158;
        local_b0 = local_154;
        local_ac = local_150;
        local_a8 = local_14c;
        (**(code **)(*(int *)param_1 + 0x4c))
                  (param_1,param_4,&local_b4,0x81,(QPalette *)&local_118,*(uint *)(iVar14 + 8) & 1,
                   iVar14 + 0x50,6);
        QPalette::~QPalette((QPalette *)&local_118);
      }
      goto LAB_418b2a9a;
    }
    goto switchD_418b19c2_caseD_10;
  case 0x28:
    iVar14 = FUN_418b4f84(auStack_218);
    if (iVar14 != 0) {
      local_b4 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      FUN_418ab75c(auStack_218,param_4,param_3 + 0x10,&local_b4);
    }
    if (local_1f4 != 0) {
      pQVar18 = (QStyleOption *)&local_b4;
      FUN_418a918c(pQVar18,auStack_218,param_3 + 0x10);
      goto LAB_418b1ae2;
    }
    if (((param_3 != (QStyleOption *)0x0) && (0 < *(int *)param_3)) &&
       (*(int *)(param_3 + 4) == 0xe)) {
      QStyleOption::QStyleOption((QStyleOption *)&local_b4,1,0xe);
      local_78 = (undefined4 *)local_1f4;
      QStyleOption::operator=((QStyleOption *)&local_b4,param_3);
      local_84 = *(uint *)(param_3 + 0x30);
      local_80 = *(undefined4 **)(param_3 + 0x34);
      local_7c = *(undefined4 *)(param_3 + 0x38);
      local_78 = *(undefined4 **)(param_3 + 0x3c);
      local_74 = *(int *)(param_3 + 0x40);
      local_70 = *(undefined4 *)(param_3 + 0x44);
      FUN_418a918c(&local_260,auStack_218,param_3 + 0x10);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      piVar4 = (int *)FUN_418a9454(param_1);
      uVar17 = 0x28;
      uVar28 = CONCAT44(uVar19,param_5);
      pcVar20 = *(code **)(*piVar4 + 0x5c);
      goto LAB_418b20e6;
    }
    break;
  case 0x29:
    FUN_418ac760(&local_b4,param_1,param_5,param_3,0x14);
    iVar14 = FUN_418b5010(&local_b4);
    if (iVar14 == 0) goto LAB_418b2b02;
    FUN_418ab90c(&local_b4,param_4,param_3 + 0x10);
LAB_418b2b26:
    ppuVar8 = &local_b4;
    goto LAB_418b2b8c;
  case 0x2a:
    if (((param_3 != (QStyleOption *)0x0) && (1 < *(int *)param_3)) && (*(int *)(param_3 + 4) == 7))
    {
      pQVar18 = (QStyleOption *)&local_118;
      QStyleOption::QStyleOption(pQVar18,2,7);
      local_e8 = &QArrayData::shared_null;
      QIcon::QIcon((QIcon *)&local_e4);
      QStyleOption::operator=(pQVar18,param_3);
      pQVar26 = (QString *)&local_e8;
      QString::operator=(pQVar26,(QString *)(param_3 + 0x30));
      QIcon::operator=((QIcon *)&local_e4,(QIcon *)(param_3 + 0x34));
      local_e0 = *(uint *)(param_3 + 0x38);
      local_dc = *(undefined4 *)(param_3 + 0x3c);
      FUN_418ac760(&local_b4,param_1,param_5,param_3,0x14);
      FUN_418aac20(&local_b4,aQStack_f4,8,1);
      pQVar13 = (QFont *)QPainter::font();
      QFont::QFont((QFont *)&local_158,pQVar13);
      if (((uint)local_a4 & 0xff) != 0) {
        QPainter::setFont(param_4);
      }
      FUN_418a9248(&local_260,&local_b4,param_3 + 0x10);
      local_108 = local_260;
      local_104 = puStack_25c;
      local_100 = uStack_258;
      local_fc = uStack_254;
      FUN_418bba9e(param_1,0x2a,pQVar18,param_4,param_5);
      if ((char)local_a4 != '\0') {
        QPainter::setFont(param_4);
      }
      QFont::~QFont((QFont *)&local_158);
      FUN_418b80d8(&local_b4);
      QIcon::~QIcon((QIcon *)&local_e4);
LAB_418b312c:
      FUN_4186e0ca(pQVar26);
      goto LAB_418b3132;
    }
    goto switchD_418b19c2_caseD_10;
  case 0x2c:
    iVar14 = FUN_418b5010(auStack_218);
    if (iVar14 != 0) {
      pQVar18 = param_3 + 0x10;
      goto LAB_418b2c82;
    }
    goto switchD_418b19c2_caseD_10;
  case 0x2d:
    iVar14 = FUN_418a7fd0(param_3);
    if (iVar14 != 0) {
      ppuVar8 = &local_118;
      FUN_418ac760(ppuVar8,param_1,param_5,param_3,0x4a);
      iVar15 = FUN_418b5010(ppuVar8);
      if ((iVar15 == 0) && (iVar15 = FUN_418aab04(param_1,param_5,5), iVar15 == 0)) {
        FUN_418a7b48(&local_b4,iVar14);
        FUN_418aac20(ppuVar8,auStack_90,6,0x11);
        piVar4 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar4 + 0x5c))(piVar4,0x2d,&local_b4,param_4,param_5);
      }
      else {
        FUN_418a7b48(&local_b4,iVar14);
        if ((*(uint *)(iVar14 + 8) & 0x8000) == 0) {
          uVar19 = 9;
          uVar17 = 6;
        }
        else {
          uVar19 = 0xc;
          uVar17 = 0xd;
        }
        FUN_418aac20(ppuVar8,auStack_90,uVar17,uVar19);
        FUN_418bba9e(param_1,0x2d,&local_b4,param_4,param_5);
      }
      FUN_418a7cdc(&local_b4);
      goto LAB_418b2b8c;
    }
switchD_418b19c2_caseD_10:
    piVar4 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar4 + 0x5c))(piVar4,param_2,param_3,param_4,param_5);
    FUN_418b80d8(auStack_218);
    goto LAB_418b1aa0;
  case 0x2e:
    iVar14 = FUN_418a7f62(param_3);
    if ((iVar14 != 0) && (iVar15 = FUN_418b4fa6(auStack_218), iVar15 != 0)) {
      FUN_418b4b6a(&local_b4,iVar14);
      FUN_418aac20(auStack_218,auStack_90,6,9);
      FUN_418a918c(&local_260,auStack_218,&local_a4);
      local_a4 = local_260;
      puStack_a0 = puStack_25c;
      local_9c = uStack_258;
      uStack_98 = uStack_254;
      piVar4 = (int *)FUN_418a9454(param_1);
      uVar17 = 0x2e;
      uVar28 = CONCAT44(uVar19,param_5);
      pcVar20 = *(code **)(*piVar4 + 0x5c);
LAB_418b20e6:
      (*pcVar20)(piVar4,uVar17,&local_b4,param_4,uVar28);
      goto LAB_418b35dc;
    }
  }
  FUN_418b80d8(auStack_218);
LAB_418b1aa0:
  FUN_418b4e78(auStack_24c);
  return;
}
