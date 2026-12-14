// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b367b0、QTextFrame::iterator::iterator、QTextDocument::rootFrame、FUN_41b3cc02、FUN_41b3cbf0，操作全局量 LAB_41b38b4a、LAB_41b38d14，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b389fe
// 地址：0x41b389fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b389fe(int param_1,iterator *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  QTextDocument *this;
  QTextLayout *pQVar9;
  byte *pbVar10;
  undefined4 uVar11;
  QTextFrame *this_00;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  uint *puVar17;
  int iVar18;
  QTextFormat *pQVar19;
  int iVar20;
  bool bVar21;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar22;
  float fVar23;
  undefined4 extraout_s0_05;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  int local_110;
  uint local_100;
  QTextFormat aQStack_e4 [8];
  QTextBlock aQStack_dc [8];
  QTextFormat aQStack_d4 [8];
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  iterator aiStack_6c [20];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;

  iVar2 = FUN_41b367b0(*param_3);
  *(undefined4 **)(iVar2 + 0x48) = param_3;
  QTextFrame::iterator::iterator(aiStack_6c);
  iVar15 = *(int *)param_2;
  iVar3 = QTextDocument::rootFrame(*(QTextDocument **)(param_1 + 0x48));
  if (iVar3 == iVar15) {
    iVar18 = param_1 + 0xa4;
    if ((*(char *)(param_3 + 8) == '\0') && (*(int *)(*(int *)(param_1 + 0xa4) + 4) != 0)) {
      puVar4 = (undefined4 *)FUN_41b3cc02(iVar18);
      iVar5 = FUN_41b3cbf0(iVar18);
      iVar5 = (iVar5 - (int)puVar4 >> 3) * -0x55555555;
      puVar6 = &local_58;
      while (0 < iVar5) {
        iVar8 = iVar5 >> 1;
        local_58._0_4_ = puVar4;
        puVar6 = (undefined8 *)FUN_41b35b2a(puVar6,iVar8);
        if ((int)((undefined4 *)local_58)[2] < param_4) {
          puVar4 = (undefined4 *)local_58 + 6;
          iVar8 = (iVar5 - iVar8) + -1;
        }
        iVar5 = iVar8;
      }
      puVar7 = (undefined4 *)FUN_41b3cbf0(iVar18);
      if (puVar4 != puVar7) {
        puVar7 = (undefined4 *)FUN_41b3cc02(iVar18);
        if (puVar4 != puVar7) {
          puVar4 = puVar4 + -6;
        }
        param_3[4] = *puVar4;
        param_3[3] = puVar4[1];
        param_3[6] = puVar4[3];
        param_3[7] = puVar4[4];
        param_3[5] = puVar4[5];
        if (0 < (int)param_3[10]) {
          iVar5 = FUN_41b3c482(param_3);
          param_3[0xb] = (iVar5 * param_3[10] + param_3[10]) - param_3[0xd];
        }
        FUN_41b36f5a((iterator *)&local_58,param_1,puVar4[2]);
        QTextFrame::iterator::operator=(param_2,(iterator *)&local_58);
        iVar5 = FUN_41b3cc02(iVar18);
        uVar16 = 0;
        iVar8 = *(int *)(param_1 + 0xa4);
        uVar14 = *(uint *)(iVar8 + 8) & 0x7fffffff;
        uVar12 = ((int)puVar4 - iVar5 >> 3) * -0x55555555 + 1;
        if ((int)uVar14 < (int)uVar12) {
          uVar16 = 8;
          uVar14 = uVar12;
        }
        else if (((-1 < *(char *)(iVar8 + 0xb)) && ((int)uVar12 < *(int *)(iVar8 + 4))) &&
                ((int)uVar12 < (int)uVar14 >> 1)) {
          uVar16 = 8;
          uVar14 = uVar12;
        }
        FUN_41b3caf0(iVar18,uVar12,uVar14,uVar16);
        puVar7 = (undefined4 *)FUN_41b3cc02(iVar18);
        if (puVar4 != puVar7) {
          QTextFrame::iterator::operator=(aiStack_6c,param_2);
          QTextFrame::iterator::operator--(aiStack_6c);
        }
        goto LAB_41b38b4a;
      }
    }
    FUN_41b3cce4(iVar18);
    local_58._0_4_ = (undefined4 *)param_3[4];
    local_58._4_4_ = (float)param_3[3];
    local_50._0_4_ = 0;
    local_50._4_4_ = param_3[6];
    local_48 = param_3[7];
    local_44 = param_3[5];
    FUN_41b3cc12(iVar18,&local_58);
  }
LAB_41b38b4a:
  QTextFrame::iterator::currentBlock();
  QTextBlock::blockFormat();
  local_110 = 0;
  while( true ) {
    iVar18 = FUN_41b2c6dc(param_2);
    if (iVar18 != 0) break;
    iVar18 = QTextFrame::iterator::currentFrame(param_2);
    iVar5 = QTextFrame::iterator::currentFrame(param_2);
    if (iVar5 == 0) {
      QTextFrame::iterator::currentBlock();
      iVar5 = QTextBlock::position((QTextBlock *)&local_58);
    }
    else {
      QTextFrame::iterator::currentFrame(param_2);
      iVar5 = QTextFrame::firstPosition();
    }
    uVar24 = local_c4;
    uVar25 = local_7c;
    if (iVar3 == iVar15) {
      iVar8 = FUN_41b3cbf0(param_1 + 0xa4);
      iVar13 = param_3[4] - *(int *)(iVar8 + -0x18);
      if (iVar13 < 0) {
        iVar13 = *(int *)(iVar8 + -0x18) - param_3[4];
      }
      uVar24 = local_c4;
      uVar25 = local_7c;
      if (0x1f400 < iVar13) {
        local_c4._0_4_ = 0.0;
        local_7c._0_4_ = 0.0;
        FUN_41b379de(param_1,param_3 + 4,param_3,&local_c4,&local_7c);
        uVar24 = CONCAT44(local_c4._4_4_,(float)local_c4);
        uVar25 = CONCAT44(local_7c._4_4_,(float)local_7c);
        if (((float)local_c4 == (float)param_3[1]) &&
           (uVar24 = CONCAT44(local_c4._4_4_,(float)local_c4),
           uVar25 = CONCAT44(local_7c._4_4_,(float)local_7c), (float)local_7c == (float)param_3[2]))
        {
          local_58._0_4_ = (undefined4 *)param_3[4];
          local_58._4_4_ = (float)param_3[3];
          local_50._4_4_ = param_3[6];
          local_48 = param_3[7];
          local_44 = param_3[5];
          local_50._0_4_ = iVar5;
          FUN_41b3cc12(param_1 + 0xa4,(QTextFormat *)&local_58);
          uVar24 = local_c4;
          uVar25 = local_7c;
          if ((*(int *)(param_1 + 0x84) != -1) &&
             (*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x88) < iVar5)) break;
        }
      }
    }
    local_c4 = uVar24;
    local_7c = uVar25;
    if (iVar18 == 0) {
      QTextFrame::iterator::iterator((iterator *)&local_58);
      iVar18 = FUN_41b2c6dc(aiStack_6c);
      if (iVar18 == 0) {
        QTextFrame::iterator::operator=((iterator *)&local_58,aiStack_6c);
      }
      QTextFrame::iterator::operator=(aiStack_6c,param_2);
      QTextFrame::iterator::currentBlock();
      QTextFrame::iterator::operator++(param_2);
      QTextBlock::blockFormat();
      iVar18 = QTextFormat::intProperty(aQStack_d4,0x7000);
      if (iVar18 << 0x1f < 0) {
        FUN_41b3c498(param_3);
      }
      iVar8 = param_3[4];
      iVar13 = param_3[0xb];
      uVar16 = param_3[7];
      param_3[7] = 0;
      QTextFrame::iterator::currentBlock();
      iVar18 = QTextBlock::isValid((QTextBlock *)&local_7c);
      pQVar19 = (QTextFormat *)0x0;
      if (iVar18 != 0) {
        pQVar19 = aQStack_e4;
      }
      FUN_41b37cf0(param_1,aQStack_dc,iVar5,aQStack_d4,param_3,param_4,param_5,pQVar19);
      if (iVar3 == iVar15) {
        pQVar9 = (QTextLayout *)QTextBlock::layout(aQStack_dc);
        pbVar10 = (byte *)QTextLayout::textOption(pQVar9);
        if (-1 < (int)((uint)*pbVar10 << 0x1f)) {
          *(undefined1 *)(param_1 + 0xa0) = 1;
        }
      }
      iVar18 = FUN_41b36742(aQStack_dc,aQStack_d4,param_2);
      if (iVar18 == 0) {
        uVar11 = QTextFrame::iterator::currentFrame((iterator *)&local_58);
        iVar18 = FUN_41b35bb4(aQStack_dc,uVar11);
        if (iVar18 != 0) {
          QTextFrame::iterator::currentFrame((iterator *)&local_58);
          iVar18 = FUN_41b367b0();
          pQVar9 = (QTextLayout *)QTextBlock::layout(aQStack_dc);
          fVar23 = (float)VectorSignedToFloat(*(int *)(iVar18 + 4) + *(int *)(iVar18 + 0xc),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar22 = (float)VectorSignedToFloat(*(int *)(iVar18 + 8) + *(int *)(iVar18 + 0x10),
                                              (byte)(in_fpscr >> 0x16) & 3);
          QTextLayout::boundingRect(pQVar9);
          local_c4._0_4_ = fVar23 * 0.015625;
          local_c4._4_4_ = fVar22 * 0.015625 - extraout_s3_05;
          local_7c._0_4_ = (float)extraout_s0_05;
          local_7c._4_4_ = (float)extraout_s1_05;
          local_74._0_4_ = extraout_s2_05;
          local_74._4_4_ = extraout_s3_05;
          QTextLayout::setPosition(pQVar9,(QPointF *)&local_c4);
          param_3[4] = iVar8;
          param_3[0xb] = iVar13;
        }
        this_00 = (QTextFrame *)QTextFrame::iterator::currentFrame((iterator *)&local_58);
        iVar18 = QMetaObject::cast((QObject *)&QTextTable::staticMetaObject);
        if (iVar18 != 0) {
          iVar18 = QTextBlock::isValid(aQStack_dc);
          if (iVar18 != 0) {
            iVar18 = QTextBlock::length(aQStack_dc);
            if (1 < iVar18) {
              QTextBlock::text();
              bVar21 = false;
              if (*(short *)((int)(float)local_7c + *(int *)((int)(float)local_7c + 0xc)) == 0x2028)
              {
                iVar18 = QTextFrame::lastPosition(this_00);
                iVar20 = QTextBlock::position(aQStack_dc);
                bVar21 = iVar20 + -1 == iVar18;
              }
              FUN_41ad6ade((QPointF *)&local_7c);
              if (bVar21) {
                QTextFrame::iterator::currentFrame((iterator *)&local_58);
                iVar18 = FUN_41b367b0();
                pQVar9 = (QTextLayout *)QTextBlock::layout(aQStack_dc);
                QTextLayout::lineAt((int)&local_7c);
                fVar22 = (float)QTextLine::height();
                iVar20 = (int)(fVar22 * 64.0);
                if (iVar13 == param_3[0xb]) {
                  param_3[4] = param_3[4] - iVar20;
                  uVar24 = QTextLayout::position(pQVar9);
                  local_7c._0_4_ = (float)uVar24;
                  fVar22 = (float)VectorSignedToFloat(iVar20,(byte)(in_fpscr >> 0x16) & 3);
                  local_7c._4_4_ = (float)((ulonglong)uVar24 >> 0x20) - fVar22 * 0.015625;
                  local_c4 = uVar24;
                  QTextLayout::setPosition(pQVar9,(QPointF *)&local_7c);
                }
                else {
                  param_3[4] = iVar8 - iVar20;
                  param_3[0xb] = iVar13;
                  FUN_41b37cf0(param_1,aQStack_dc,iVar5,aQStack_d4,param_3,param_4,param_5,pQVar19);
                }
                iVar5 = *(int *)(iVar18 + 0x10);
                iVar8 = *(int *)(iVar18 + 8);
                fVar23 = (float)VectorSignedToFloat(*(int *)(iVar18 + 4) + *(int *)(iVar18 + 0xc),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                QTextLayout::lineAt((int)&local_cc);
                uVar24 = QTextLayout::position(pQVar9);
                fVar22 = (float)VectorSignedToFloat((iVar8 + iVar5) - iVar20,
                                                    (byte)(in_fpscr >> 0x16) & 3);
                local_7c._0_4_ = fVar23 * 0.015625 - (float)uVar24;
                local_7c._4_4_ = fVar22 * 0.015625 - (float)((ulonglong)uVar24 >> 0x20);
                local_c4 = uVar24;
                QTextLine::setPosition((QTextLine *)&local_cc,(QPointF *)&local_7c);
              }
            }
          }
        }
        iVar18 = QTextFormat::intProperty(aQStack_d4,0x7000);
        if (iVar18 << 0x1b < 0) {
          FUN_41b3c498(param_3);
        }
      }
      else {
        QTextFrame::iterator::currentBlock();
        iVar18 = QTextBlock::isValid((QTextBlock *)&local_c4);
        if (iVar18 == 0) {
          fVar22 = 0.0;
        }
        else {
          QTextBlock::blockFormat();
          fVar22 = (float)QTextFormat::doubleProperty((QTextFormat *)&local_7c,0x1031);
          QTextFormat::~QTextFormat((QTextFormat *)&local_7c);
        }
        QTextBlock::blockFormat();
        fVar23 = (float)QTextFormat::doubleProperty((QTextFormat *)&local_7c,0x1030);
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < fVar22) << 0x1f |
                 (uint)(fVar23 == fVar22) << 0x1e;
        in_fpscr = uVar14 | (uint)(NAN(fVar23) || NAN(fVar22)) << 0x1c;
        bVar1 = (byte)(uVar14 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar22 = fVar23;
        }
        iVar18 = VectorFloatToSignedFixed(fVar22,0x20,6);
        param_3[4] = iVar18 + iVar8;
        QTextFormat::~QTextFormat((QTextFormat *)&local_7c);
        param_3[0xb] = iVar13;
      }
      if (local_110 < (int)param_3[7]) {
        local_110 = param_3[7];
      }
      param_3[7] = uVar16;
      QTextFormat::operator=(aQStack_e4,aQStack_d4);
    }
    else {
      iVar5 = FUN_41b367b0(iVar18);
      FUN_41b2c6bc(aQStack_d4,iVar18);
      iVar8 = FUN_41b3c3d4(aQStack_d4);
      if (iVar8 == 0) {
        iVar8 = QTextFormat::intProperty(aQStack_d4,0x7000);
        if (iVar8 << 0x1f < 0) {
          FUN_41b3c498(param_3);
        }
        local_c4._0_4_ = 0.0;
        local_7c._0_4_ = 0.0;
        FUN_41b379de(param_1,param_3 + 4,param_3,&local_c4,&local_7c);
        if ((int)(float)local_c4 < (int)param_3[1]) {
          local_c4._0_4_ = (float)param_3[1];
        }
        if ((int)param_3[2] <= (int)(float)local_7c) {
          local_7c._0_4_ = (float)param_3[2];
        }
        if ((int)(float)local_7c - (int)(float)local_c4 < *(int *)(iVar5 + 0xc)) {
          uVar16 = FUN_41b37a94(param_1,param_3[4],param_3);
          param_3[4] = uVar16;
          FUN_41b379de(param_1,param_3 + 4,param_3,&local_c4,&local_7c);
        }
        iVar8 = (int)(float)local_c4;
        iVar20 = param_3[4];
        iVar13 = FUN_41b3c594(iVar18);
        if (iVar13 == 0) {
          local_100 = 1;
        }
        else {
          FUN_41b3c3dc((QTextFormat *)&local_58,iVar13);
          uVar14 = QTextFormat::intProperty((QTextFormat *)&local_58,0x1010);
          local_100 = uVar14 & 0x1f;
          QTextFormat::~QTextFormat((QTextFormat *)&local_58);
          if ((iVar3 == iVar15) && (-1 < (int)(uVar14 << 0x1f))) {
            *(undefined1 *)(param_1 + 0xa0) = 1;
          }
        }
        this = *(QTextDocument **)(param_1 + 0x48);
        *(int *)(iVar5 + 4) = iVar8;
        *(int *)(iVar5 + 8) = iVar20;
        uVar24 = QTextDocument::pageSize(this);
        fVar22 = (float)((ulonglong)uVar24 >> 0x20);
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar22 < 0.0) << 0x1f | (uint)(fVar22 == 0.0) << 0x1e
        ;
        in_fpscr = uVar14 | (uint)NAN(fVar22) << 0x1c;
        bVar1 = (byte)(uVar14 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          if (*(char *)(iVar5 + 0x4c) != '\0') goto LAB_41b38d14;
        }
        else {
          *(undefined1 *)(iVar5 + 0x4c) = 1;
LAB_41b38d14:
          local_58 = uVar24;
          if (param_6 == 0) {
            FUN_41b3aa24(param_1,iVar18,param_4,param_5,param_3[3]);
            local_ac = extraout_s0_01;
            local_a8 = extraout_s1_01;
            local_a4 = extraout_s2_01;
            local_a0 = extraout_s3_01;
          }
          else {
            FUN_41b3a6a0(param_1,iVar18,param_4,param_5,param_6,0xffffffc0,param_3[3]);
            local_bc = extraout_s0;
            local_b8 = extraout_s1;
            local_b4 = extraout_s2;
            local_b0 = extraout_s3;
          }
          if (iVar13 == 0) {
            QTextFrame::begin();
            iVar13 = FUN_41b36828((QTextFormat *)&local_58);
          }
          else {
            iVar13 = FUN_41b367b0(iVar13);
            iVar13 = *(int *)(*(int *)(iVar13 + 0x74) + *(int *)(*(int *)(iVar13 + 0x74) + 0xc));
          }
          uVar24 = local_58;
          if ((int)param_3[0xb] < iVar13 + iVar20 + param_3[3]) {
            FUN_41b3c498(param_3);
            iVar20 = param_3[4];
            *(undefined1 *)(iVar5 + 0x4c) = 1;
            *(int *)(iVar5 + 4) = iVar8;
            *(int *)(iVar5 + 8) = iVar20;
            if (param_6 == 0) {
              FUN_41b3aa24(param_1,iVar18,param_4,param_5,param_3[3]);
              local_8c = extraout_s0_02;
              local_88 = extraout_s1_02;
              local_84 = extraout_s2_02;
              local_80 = extraout_s3_02;
              uVar24 = local_58;
            }
            else {
              FUN_41b3a6a0(param_1,iVar18,param_4,param_5,param_6,0xffffffc0,param_3[3]);
              local_9c = extraout_s0_00;
              local_98 = extraout_s1_00;
              local_94 = extraout_s2_00;
              local_90 = extraout_s3_00;
              uVar24 = local_58;
            }
          }
        }
        iVar13 = *(int *)(iVar5 + 0xc);
        if (iVar13 < (int)(float)local_7c - (int)(float)local_c4) {
          if ((int)(local_100 << 0x1e) < 0) {
            iVar8 = iVar8 + (param_3[2] - iVar13);
          }
          else if ((int)(local_100 << 0x1d) < 0) {
            iVar8 = iVar8 + (param_3[2] - iVar13) / 2;
          }
        }
        *(int *)(iVar5 + 4) = iVar8;
        *(int *)(iVar5 + 8) = iVar20;
        param_3[4] = param_3[4] + *(int *)(iVar5 + 0x10);
        local_58 = uVar24;
        iVar8 = FUN_41b3c482(param_3);
        param_3[0xb] = (iVar8 * param_3[10] + param_3[10]) - param_3[0xd];
        *(undefined1 *)(iVar5 + 0x4d) = 0;
        FUN_41b2c6bc((QTextFormat *)&local_58,iVar18);
        uVar14 = QTextFormat::intProperty((QTextFormat *)&local_58,0x7000);
        QTextFormat::~QTextFormat((QTextFormat *)&local_58);
        if ((uVar14 & 0x10) != 0) {
          FUN_41b3c498(param_3);
        }
      }
      else {
        iVar8 = iVar5 + 4;
        uVar24 = FUN_41b3c3fc(iVar8);
        local_c4 = uVar24;
        uVar24 = FUN_41b3c424(iVar5 + 0xc);
        local_58._4_4_ = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_50._0_4_ = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_50._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_58._0_4_ = (undefined4 *)0x0;
        local_74 = uVar24;
        local_7c = local_c4;
        if (*(char *)(iVar5 + 0x4c) != '\0') {
          FUN_41b3aa24(param_1,iVar18,param_4,param_5,0);
          local_58._0_4_ = (undefined4 *)extraout_s0_03;
          local_58._4_4_ = extraout_s1_03;
          local_50._0_4_ = extraout_s2_03;
          local_50._4_4_ = extraout_s3_03;
        }
        FUN_41b37b48(param_1,iVar18,0);
        if (*(char *)(iVar5 + 0x4c) != '\0') {
          FUN_41b3aa24(param_1,iVar18,param_4,param_5,0);
          local_58._0_4_ = (undefined4 *)extraout_s0_04;
          local_58._4_4_ = extraout_s1_04;
          local_50._0_4_ = extraout_s2_04;
          local_50._4_4_ = extraout_s3_04;
        }
        uVar24 = FUN_41b3c3fc(iVar8);
        local_cc = uVar24;
        uVar25 = FUN_41b3c424(iVar5 + 0xc);
        uVar24 = local_cc;
        uVar16 = local_cc._4_4_;
        local_c4 = uVar25;
        iVar18 = FUN_41b35924((undefined4)local_cc,(float)local_7c);
        if (iVar18 == 0) {
LAB_41b38ff4:
          uVar26 = local_c4;
        }
        else {
          iVar18 = FUN_41b35924(uVar16,local_7c._4_4_);
          if (iVar18 == 0) goto LAB_41b38ff4;
          iVar18 = FUN_41b35924((int)uVar25,(undefined4)local_74);
          if (iVar18 == 0) goto LAB_41b38ff4;
          iVar18 = FUN_41b35924((int)((ulonglong)uVar25 >> 0x20),local_74._4_4_);
          if (iVar18 == 0) goto LAB_41b38ff4;
          iVar18 = FUN_41b3c37a((QTextFormat *)&local_58);
          if (iVar18 == 0) goto LAB_41b38ff4;
          uVar26 = FUN_41b3c3fc(iVar8);
          uVar25 = CONCAT44(local_50._4_4_,(int)local_50);
          uVar24 = CONCAT44(local_58._4_4_ + (float)((ulonglong)uVar26 >> 0x20),
                            (float)(undefined4 *)local_58 + (float)uVar26);
        }
        local_c4 = uVar26;
        local_58 = uVar24;
        local_50 = uVar25;
        FUN_41b3c44c(param_3,(QTextFormat *)&local_58);
        iVar18 = FUN_41b3c37a(&local_7c);
        if (iVar18 != 0) {
          FUN_41b3c44c(param_3,&local_7c);
        }
      }
      if ((int)param_3[6] < *(int *)(iVar5 + 0x40)) {
        param_3[6] = *(int *)(iVar5 + 0x40);
      }
      if (*(int *)(iVar5 + 0x44) <= (int)param_3[7]) {
        param_3[7] = *(int *)(iVar5 + 0x44);
      }
      QTextFrame::iterator::operator=(aiStack_6c,param_2);
      QTextFrame::iterator::operator++(param_2);
    }
    QTextFormat::~QTextFormat(aQStack_d4);
  }
  if (param_3[7] == 0x1fffffc0) {
    if (local_110 < 1) goto LAB_41b393b4;
  }
  else if (local_110 <= (int)param_3[7]) goto LAB_41b393b4;
  param_3[7] = local_110;
LAB_41b393b4:
  iVar18 = FUN_41b3c594(*param_3);
  if (iVar18 == 0) {
    QTextFrame::childFrames();
    for (iVar18 = 0;
        iVar18 < *(int *)((int)(float)local_7c + 0xc) - *(int *)((int)(float)local_7c + 8);
        iVar18 = iVar18 + 1) {
      puVar4 = (undefined4 *)FUN_41b3c5be(&local_7c,iVar18);
      iVar5 = FUN_41b367b0(*puVar4);
      if (*(char *)(iVar5 + 0x4d) == '\0') {
        puVar4 = (undefined4 *)FUN_41b3c5be(&local_7c,iVar18);
        FUN_41b2c6bc((QTextFormat *)&local_58,*puVar4);
        iVar8 = FUN_41b3c3d4((QTextFormat *)&local_58);
        QTextFormat::~QTextFormat((QTextFormat *)&local_58);
        if (iVar8 != 0) {
          iVar5 = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10);
          if ((int)param_3[4] < iVar5) {
            param_3[4] = iVar5;
          }
        }
      }
    }
    FUN_41b2735a(&local_7c);
  }
  if (iVar3 == iVar15) {
    iVar3 = param_1 + 0xa4;
    if (*(int *)(*(int *)(iVar2 + 0x50) + 0xc) != *(int *)(*(int *)(iVar2 + 0x50) + 8)) {
      *(undefined1 *)(param_1 + 0xa0) = 1;
    }
    iVar15 = FUN_41b2c6dc(param_2);
    if (iVar15 == 0) {
      iVar3 = FUN_41b3cbf0(iVar3);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + -0x10);
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
      local_58._0_4_ = (undefined4 *)param_3[4];
      local_58._4_4_ = 0.0;
      local_50._4_4_ = 0;
      local_48 = 0;
      local_44 = 0;
      local_50._0_4_ = FUN_41b30170(*(int *)(param_1 + 0x4c) + 0x98,0);
      local_50._4_4_ = param_3[6];
      local_48 = param_3[7];
      local_44 = param_3[5];
      FUN_41b3cc12(iVar3,&local_58);
      iVar15 = *(int *)(*(int *)(param_1 + 0xa4) + 4);
      if ((int)(*(uint *)(*(int *)(param_1 + 0xa4) + 8) & 0x7fffffff) < iVar15) {
        FUN_41b3caf0(iVar3,iVar15,iVar15,0);
      }
      puVar17 = *(uint **)(param_1 + 0xa4);
      local_58 = CONCAT44(local_58._4_4_,(undefined4 *)local_58);
      local_50 = CONCAT44(local_50._4_4_,(int)local_50);
      if (*puVar17 < 2) {
        *(byte *)((int)puVar17 + 0xb) = *(byte *)((int)puVar17 + 0xb) | 0x80;
        local_58 = CONCAT44(local_58._4_4_,(undefined4 *)local_58);
        local_50 = CONCAT44(local_50._4_4_,(int)local_50);
      }
    }
  }
  *(undefined4 *)(iVar2 + 0x48) = 0;
  QTextFormat::~QTextFormat(aQStack_e4);
  return;
}
