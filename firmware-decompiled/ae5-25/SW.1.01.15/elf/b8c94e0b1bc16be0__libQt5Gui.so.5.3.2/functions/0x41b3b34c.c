// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b367b0、FUN_41b3c3fc、FUN_41b3c37a、VectorSignedToFloat、FUN_41b3c594，操作全局量 LAB_41b3b672、LAB_41b3b858，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b3b34c
// 地址：0x41b3b34c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3b34c(int param_1,float *param_2,QPainter *param_3,int *param_4,int param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  QTextTable *this;
  int iVar5;
  QTextTable *pQVar6;
  int iVar7;
  undefined4 uVar8;
  QPen *pQVar9;
  QTextLayout *this_00;
  int extraout_r1;
  int iVar10;
  int extraout_r2;
  QTextCursor *this_01;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar15;
  int extraout_s15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  int local_4e4;
  int local_4e0;
  int local_4d8;
  float local_4c8;
  float local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  float local_4b8;
  float fStack_4b4;
  int local_4b0 [2];
  float local_4a8;
  float local_4a4;
  undefined8 local_4a0;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  undefined4 *local_488;
  float local_484;
  float local_480;
  float local_47c;
  undefined8 local_478;
  undefined1 auStack_46c [20];
  undefined8 local_458;
  undefined1 *local_450;
  undefined1 auStack_448 [1028];

  iVar3 = FUN_41b367b0(param_5);
  if (*(char *)(iVar3 + 0x4d) == '\0') {
    local_458 = FUN_41b3c3fc(iVar3 + 4);
    piVar12 = param_4 + 3;
    fVar16 = *param_2 + (float)local_458;
    fVar17 = param_2[1] + (float)((ulonglong)local_458 >> 0x20);
    local_4c8 = fVar16;
    local_4c4 = fVar17;
    iVar4 = FUN_41b3c37a(piVar12);
    if (iVar4 != 0) {
      in_fpscr = in_fpscr & 0xfffffff;
      if ((float)param_4[4] + (float)param_4[6] < fVar17) {
        return;
      }
      fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x10),(byte)(in_fpscr >> 0x16) & 3
                                         );
      if (fVar17 + fVar15 * 0.015625 < (float)param_4[4]) {
        return;
      }
      if ((float)param_4[3] + (float)param_4[5] < fVar16) {
        return;
      }
      fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0xc),(byte)(in_fpscr >> 0x16) & 3)
      ;
      if (fVar16 + fVar17 * 0.015625 < (float)param_4[3]) {
        return;
      }
    }
    local_4c0 = 0;
    uStack_4bc = 0;
    local_4b8 = local_4c8;
    fStack_4b4 = local_4c4;
    this = (QTextTable *)FUN_41b3c594(param_5);
    local_4a0 = FUN_41b3c424(iVar3 + 0xc);
    local_4a8 = local_4c8;
    local_4a4 = local_4c4;
    local_458 = local_4a0;
    if (this == (QTextTable *)0x0) {
      FUN_41b363a4(param_1,param_3,param_5,iVar3,piVar12,&local_4a8);
      QTextFrame::begin();
      iVar4 = FUN_41b2e3e4(*(undefined4 *)(param_1 + 0x4c));
      if (param_5 == iVar4) {
        uVar8 = VectorFloatToSignedFixed(param_4[4],0x20,6);
        FUN_41b3700a((iterator *)&local_458,param_1,uVar8);
        QTextFrame::iterator::operator=((iterator *)&local_478,(iterator *)&local_458);
      }
      local_488 = &QListData::shared_null;
      for (iVar4 = 0;
          iVar4 < *(int *)(*(int *)(iVar3 + 0x50) + 0xc) - *(int *)(*(int *)(iVar3 + 0x50) + 8);
          iVar4 = iVar4 + 1) {
        FUN_41b3c5ce(iVar3 + 0x50,iVar4);
        uVar8 = FUN_41ae3b82();
        local_458._0_4_ = uVar8;
        FUN_41b30498(&local_488,(iterator *)&local_458);
      }
      QTextFrame::iterator::iterator((iterator *)&local_458,(iterator *)&local_478);
      FUN_41b3ba10(param_1,&local_4c8,param_3,param_4,(iterator *)&local_458,&local_488,&local_4c0);
      FUN_41b2735a(&local_488);
    }
    else {
      local_4e0 = QTextTable::rows(this);
      iVar4 = QTextTable::columns(this);
      iVar5 = FUN_41b367b0(this);
      iVar13 = *(int *)(param_4[7] + 4) * 4;
      local_458._4_4_ = iVar13;
      if (iVar13 < 0x101) {
        local_450 = auStack_448;
        local_458._0_4_ = 0x100;
      }
      else {
        local_450 = malloc(*(int *)(param_4[7] + 4) << 4);
        local_458._0_4_ = iVar13;
      }
      iVar13 = 0;
      for (iVar14 = 0; iVar10 = param_4[7], iVar14 < *(int *)(iVar10 + 4); iVar14 = iVar14 + 1) {
        this_01 = (QTextCursor *)(iVar10 + iVar14 * 0xc + *(int *)(iVar10 + 0xc));
        local_4b0[0] = -1;
        local_498 = -NAN;
        local_488 = (undefined4 *)0xffffffff;
        local_478._0_4_ = (int *)0xffffffff;
        pQVar6 = (QTextTable *)QTextCursor::currentTable(this_01);
        if (this == pQVar6) {
          QTextCursor::selectedTableCells
                    (this_01,local_4b0,(int *)&local_488,(int *)&local_498,(int *)&local_478);
        }
        *(int *)(local_450 + iVar13) = local_4b0[0];
        *(float *)(local_450 + iVar13 + 4) = local_498;
        *(undefined4 **)(local_450 + iVar13 + 8) = local_488;
        *(int **)(local_450 + iVar13 + 0xc) = (int *)local_478;
        iVar13 = iVar13 + 0x10;
      }
      local_478 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
      iVar13 = VectorFloatToSignedFixed((int)((ulonglong)local_478 >> 0x20),0x20,6);
      if (iVar13 < 1) {
        iVar13 = 0x1fffffc0;
      }
      local_4e4 = FUN_41b35a64(*(undefined4 *)(iVar5 + 8),iVar13);
      local_4e4 = local_4e4 >> 6;
      iVar14 = FUN_41b35a64(*(int *)(iVar5 + 8) + *(int *)(iVar5 + 0x10),iVar13);
      fVar16 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x24),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar16 = fVar16 * 0.015625;
      FUN_41b363a4(param_1,param_3,param_5,iVar3,piVar12,&local_4a8);
      FUN_41b3c3dc((QTextFormat *)&local_478,this);
      iVar10 = QTextFormat::intProperty((QTextFormat *)&local_478,0x4104);
      iVar3 = local_4e0 + -1;
      if (iVar10 <= local_4e0 + -1) {
        iVar3 = iVar10;
      }
      QTextFormat::~QTextFormat((QTextFormat *)&local_478);
      local_4d8 = local_4e4 * iVar13;
      while( true ) {
        local_4d8 = local_4d8 + iVar13;
        local_4e4 = local_4e4 + 1;
        if (iVar14 >> 6 < local_4e4) break;
        iVar10 = 0;
        fVar17 = (float)VectorSignedToFloat((*(int *)(iVar5 + 0x38) + local_4d8 +
                                             *(int *)(iVar5 + 0x54) + *(int *)(iVar5 + 0x24)) -
                                            *(int *)(*(int *)(iVar5 + 0x74) +
                                                    *(int *)(*(int *)(iVar5 + 0x74) + 0xc)),
                                            (byte)(in_fpscr >> 0x16) & 3);
        for (; iVar10 < iVar3; iVar10 = iVar10 + 1) {
          for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
            QTextTable::cellAt((int)local_4b0,(int)this);
            FUN_41b3c872(&local_478,param_4);
            FUN_41b3b278(&local_478,local_4b0,iVar10,iVar11,local_450);
            FUN_41b35e14(iVar5,local_4b0);
            fVar15 = 1.0 - fVar16;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f |
                    (uint)(fVar15 == 0.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(fVar15) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar15 = 0.0;
            }
            fVar18 = local_4c8 + extraout_s0;
            fVar19 = fVar17 * 0.015625 + extraout_s1;
            local_498 = fVar18;
            local_494 = fVar19;
            local_490 = extraout_s2;
            local_48c = extraout_s3;
            iVar7 = FUN_41b3c37a(auStack_46c);
            if (iVar7 == 0) {
LAB_41b3b672:
              FUN_41b3bc74(param_1,&local_498,param_3,&local_478,this,iVar5,iVar10,iVar11,&local_4c0
                           ,&local_4b8);
            }
            else {
              local_484 = (float)VectorSignedToFloat((int)fVar15,(byte)(in_fpscr >> 0x16) & 3);
              local_480 = (fVar16 + local_490) - local_484;
              local_47c = (fVar16 + local_48c) - local_484;
              local_488 = (undefined4 *)(local_484 + fVar18);
              local_484 = local_484 + fVar19;
              iVar7 = QRectF::intersects((QRectF *)&local_488);
              if (iVar7 != 0) goto LAB_41b3b672;
            }
            FUN_41b3c63c(&local_478);
          }
        }
      }
      iVar13 = FUN_41b3c37a(piVar12);
      iVar3 = 0;
      if (iVar13 != 0) {
        iVar3 = *(int *)(iVar5 + 0x74);
        iVar13 = *(int *)(iVar3 + 0xc);
        uVar8 = FUN_41b35b10();
        local_478._0_4_ = (int *)VectorFloatToSignedFixed((float)param_4[4] - local_4c4,0x20,6);
        iVar3 = FUN_41b35b82(iVar13 + iVar3,uVar8);
        iVar14 = *(int *)(iVar5 + 0x74);
        iVar13 = FUN_41b35b10(iVar14);
        if ((iVar13 == iVar3) || (iVar10 = iVar14 + *(int *)(iVar14 + 0xc), iVar3 == iVar10)) {
          iVar3 = 0;
        }
        else {
          iVar3 = (iVar3 + -4) - iVar10 >> 2;
        }
        piVar12 = (int *)(iVar14 + *(int *)(iVar14 + 0xc));
        iVar13 = iVar13 - (int)piVar12 >> 2;
        VectorFloatToSignedFixed(((float)param_4[4] + (float)param_4[6]) - local_4c4,0x20,6);
        while (0 < iVar13) {
          local_478._0_4_ = piVar12;
          FUN_41b35b78(&local_478,iVar13 >> 1);
          iVar13 = extraout_r1;
          if (*(int *)local_478 <= extraout_s15) {
            piVar12 = (int *)local_478 + 1;
            iVar13 = (extraout_r2 - extraout_r1) + -1;
          }
        }
        uVar20 = FUN_41b35b10(*(undefined4 *)(iVar5 + 0x74));
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        local_478 = CONCAT44(local_478._4_4_,(int *)local_478);
        if (piVar12 != (int *)uVar20) {
          local_4e0 = (int)piVar12 + (4 - (*(int *)(iVar13 + 0xc) + iVar13)) >> 2;
          local_478 = CONCAT44(local_478._4_4_,(int *)local_478);
        }
      }
      iVar13 = 0;
      while (iVar13 < iVar4) {
        QTextTable::cellAt((int)&local_478,(int)this);
        iVar14 = QTextTableCell::row();
        iVar13 = iVar13 + 1;
        if (iVar14 <= iVar3) {
          iVar3 = iVar14;
        }
      }
      for (; iVar3 < local_4e0; iVar3 = iVar3 + 1) {
        for (iVar13 = 0; iVar13 < iVar4; iVar13 = iVar13 + 1) {
          QTextTable::cellAt((int)local_4b0,(int)this);
          FUN_41b3c872(&local_478,param_4);
          FUN_41b3b278(&local_478,local_4b0,iVar3,iVar13,local_450);
          FUN_41b35e14(iVar5,local_4b0);
          fVar18 = local_4c4 + extraout_s1_00;
          fVar17 = 1.0 - fVar16;
          fVar15 = local_4c8 + extraout_s0_00;
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f |
                  (uint)(fVar17 == 0.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar17) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar17 = 0.0;
          }
          local_498 = fVar15;
          local_494 = fVar18;
          local_490 = extraout_s2_00;
          local_48c = extraout_s3_00;
          iVar14 = FUN_41b3c37a(auStack_46c);
          if (iVar14 == 0) {
LAB_41b3b858:
            FUN_41b3bc74(param_1,&local_498,param_3,&local_478,this,iVar5,iVar3,iVar13,&local_4c0,
                         &local_4b8);
          }
          else {
            local_484 = (float)VectorSignedToFloat((int)fVar17,(byte)(in_fpscr >> 0x16) & 3);
            local_480 = (fVar16 + local_490) - local_484;
            local_47c = (fVar16 + local_48c) - local_484;
            local_488 = (undefined4 *)(local_484 + fVar15);
            local_484 = local_484 + fVar18;
            iVar14 = QRectF::intersects((QRectF *)&local_488);
            if (iVar14 != 0) goto LAB_41b3b858;
          }
          FUN_41b3c63c(&local_478);
        }
      }
      if (local_450 != auStack_448) {
        free(local_450);
      }
    }
    iVar3 = QTextBlock::isValid((QTextBlock *)&local_4c0);
    if (iVar3 != 0) {
      pQVar9 = (QPen *)QPainter::pen(param_3);
      QPen::QPen((QPen *)&local_458,pQVar9);
      piVar12 = (int *)QPalette::brush((QPalette *)(param_4 + 1),4,6);
      QPainter::setPen(param_3,(QColor *)(*piVar12 + 8));
      iVar4 = *param_4;
      iVar3 = QTextBlock::position((QTextBlock *)&local_4c0);
      this_00 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_4c0);
      QTextLayout::drawCursor
                (this_00,param_3,(QPointF *)&local_4b8,iVar4 - iVar3,*(int *)(param_1 + 0x58));
      QPainter::setPen(param_3,(QPen *)&local_458);
      QPen::~QPen((QPen *)&local_458);
    }
  }
  return;
}
