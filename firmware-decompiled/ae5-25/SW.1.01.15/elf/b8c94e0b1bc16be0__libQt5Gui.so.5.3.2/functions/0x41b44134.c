// 功能：实现 mergeCells：复制、移动或整理数据；调用 QTextTable::mergeCells、FUN_41b436b0、cellAt、QTextTableCell::row、QTextTableCell::column，操作全局量 LAB_41b44656、LAB_41b4450a，根据条件分支处理，包含循环遍历。
// 名称：mergeCells
// 地址：0x41b44134
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::mergeCells(int, int, int, int) */

void __thiscall
QTextTable::mergeCells(QTextTable *this,int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  QTextDocumentPrivate *pQVar13;
  QTextCursor *this_00;
  int iVar14;
  QTextDocumentPrivate *pQVar15;
  QTextDocumentPrivate *pQVar16;
  int iVar17;
  QTextDocumentPrivate *pQVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  QTextDocumentPrivate *pQVar23;
  bool bVar24;
  uint in_stack_ffffff38;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_68;
  int local_64;
  QTextDocumentPrivate *local_60;
  QArrayData *local_5c;
  QTextDocumentPrivate *local_58;
  QArrayData *local_54;
  int local_50 [2];
  QTextFormat aQStack_48 [8];
  int local_40;
  QTextDocumentPrivate *local_3c;
  QTextDocumentPrivate *local_38;
  QTextDocumentPrivate *local_34;
  QTextDocumentPrivate *local_30;
  QTextDocumentPrivate *local_2c;

  iVar21 = *(int *)(this + 4);
  if (*(char *)(iVar21 + 0x70) != '\0') {
    FUN_41b436b0(iVar21);
  }
  pQVar23 = *(QTextDocumentPrivate **)(iVar21 + 0x40);
  cellAt((int)local_50,(int)this);
  if (((local_50[0] != 0) && (iVar3 = QTextTableCell::row(), iVar3 == param_1)) &&
     (iVar3 = QTextTableCell::column(), iVar3 == param_2)) {
    QTextTableCell::format();
    iVar4 = FUN_41b44cb8(aQStack_48);
    iVar5 = FUN_41b44cca(aQStack_48);
    iVar6 = rows(this);
    iVar7 = QTextTableCell::row();
    iVar3 = iVar6 - iVar7;
    if (param_3 <= iVar6 - iVar7) {
      iVar3 = param_3;
    }
    iVar6 = columns(this);
    iVar7 = QTextTableCell::column();
    if (iVar4 <= iVar3) {
      iVar8 = iVar6 - iVar7;
      if (param_4 <= iVar6 - iVar7) {
        iVar8 = param_4;
      }
      if (iVar5 <= iVar8) {
        for (iVar6 = param_1; iVar6 < param_1 + iVar3; iVar6 = iVar6 + 1) {
          cellAt((int)&local_38,(int)this);
          cellAt((int)&local_30,(int)this);
          if ((local_38 == local_30) && (local_34 == local_2c)) goto LAB_41b44656;
          cellAt((int)&local_38,(int)this);
          cellAt((int)&local_30,(int)this);
          if ((local_38 == local_30) && (local_34 == local_2c)) goto LAB_41b44656;
        }
        for (iVar6 = param_2; iVar6 < param_2 + iVar8; iVar6 = iVar6 + 1) {
          cellAt((int)&local_38,(int)this);
          cellAt((int)&local_30,(int)this);
          if ((local_38 == local_30) && (local_34 == local_2c)) goto LAB_41b44656;
          cellAt((int)&local_38,(int)this);
          cellAt((int)&local_30,(int)this);
          if ((local_38 == local_30) && (local_34 == local_2c)) goto LAB_41b44656;
        }
        FUN_41b2ff10(pQVar23);
        iVar22 = iVar21 + 0x5c;
        iVar6 = QTextTableCell::firstPosition((QTextTableCell *)local_50);
        pQVar15 = *(QTextDocumentPrivate **)
                   (*(int *)(iVar21 + 100) + (*(int *)(iVar21 + 0x6c) * param_1 + param_2) * 4);
        pQVar16 = pQVar23 + 0x98;
        local_40 = iVar6 + -1;
        local_3c = pQVar16;
        FUN_41b44f24(&local_58,iVar22);
        FUN_41b44f42(&local_54,iVar22);
        local_38 = local_58;
        local_30 = (QTextDocumentPrivate *)local_54;
        in_stack_ffffff38 = in_stack_ffffff38 & 0xffffff00;
        FUN_41b44e36(&local_68,(QTextCursor *)&local_38,(QTextBlock *)&local_30,&local_40,
                     in_stack_ffffff38);
        FUN_41b44f24((QTextBlock *)&local_30,iVar22);
        iVar17 = (local_68 - (int)local_30 >> 2) + 1;
        local_30 = *(QTextDocumentPrivate **)(iVar21 + 0x4c);
        uVar9 = FUN_41b44d6c(iVar22,iVar17,(QTextBlock *)&local_30);
        iVar7 = FUN_41b274d2(pQVar16,uVar9,0);
        *(undefined1 *)(iVar21 + 0x71) = 1;
        QTextTableCell::firstCursorPosition();
        QTextCursor::block();
        iVar10 = QTextBlock::length((QTextBlock *)&local_30);
        QTextCursor::~QTextCursor((QTextCursor *)&local_38);
        bVar24 = iVar10 != 0;
        bVar1 = bVar24 && iVar5 == iVar8;
        for (local_b0 = param_1; local_b0 < param_1 + iVar3; local_b0 = local_b0 + 1) {
          local_a4 = param_2;
          if (local_b0 < param_1 + iVar4) {
            local_a4 = param_2 + iVar5;
          }
          local_ac = iVar17;
          if (local_b0 != param_1) {
            local_ac = -1;
          }
          local_a8 = local_ac;
          for (; local_a4 < param_2 + iVar8; local_a4 = local_a4 + 1) {
            pQVar18 = *(QTextDocumentPrivate **)
                       (*(int *)(iVar21 + 100) + (*(int *)(iVar21 + 0x6c) * local_b0 + local_a4) * 4
                       );
            if (pQVar15 != pQVar18) {
              local_38 = pQVar16;
              local_34 = pQVar18;
              pQVar18 = (QTextDocumentPrivate *)FUN_41b44dd2(&local_38);
              if (local_ac == -1) {
                local_30 = pQVar18;
                local_2c = pQVar16;
                FUN_41b44f24(&local_60,iVar22);
                FUN_41b44f42(&local_5c,iVar22);
                local_58 = local_60;
                local_54 = local_5c;
                in_stack_ffffff38 = in_stack_ffffff38 & 0xffffff00;
                FUN_41b44e36(&local_64,&local_58,&local_54,(QTextFormat *)&local_30,
                             in_stack_ffffff38);
                FUN_41b44f24(&local_54,iVar22);
                local_ac = local_64 - (int)local_54 >> 2;
                local_a8 = local_ac;
              }
              local_a8 = local_a8 + 1;
              iVar10 = FUN_41b27422(&local_38);
              FUN_41b1d890((QTextFormat *)&local_30,pQVar23 + 0x7c,*(undefined4 *)(iVar10 + 0x1c));
              iVar11 = FUN_41b44cb8((QTextFormat *)&local_30);
              iVar12 = FUN_41b44cca((QTextFormat *)&local_30);
              for (iVar10 = local_b0; iVar10 < iVar11 + local_b0; iVar10 = iVar10 + 1) {
                for (iVar14 = local_a4; iVar14 < iVar12 + local_a4; iVar14 = iVar14 + 1) {
                  *(QTextDocumentPrivate **)
                   (*(int *)(iVar21 + 100) + (*(int *)(iVar21 + 0x6c) * iVar10 + iVar14) * 4) =
                       pQVar15;
                }
              }
              FUN_41b2f434(pQVar23,pQVar18,1);
              this_00 = (QTextCursor *)&local_54;
              local_54 = *(QArrayData **)(iVar21 + 0x4c);
              uVar9 = FUN_41b44d6c(iVar22,local_a8,this_00);
              pQVar13 = (QTextDocumentPrivate *)FUN_41b274d2(pQVar16,uVar9,0);
              if (pQVar18 < pQVar13) {
                iVar10 = (int)pQVar13 - (int)pQVar18;
                if (bVar1) {
                  QTextCursor::QTextCursor(this_00,pQVar23,iVar7);
                  QTextCursor::insertBlock();
LAB_41b4450a:
                  iVar7 = iVar7 + 1;
                  QTextCursor::~QTextCursor(this_00);
                  pQVar18 = pQVar18 + 1;
                }
                else if (bVar24) {
                  QTextCursor::QTextCursor((QTextCursor *)&local_58,pQVar23,iVar7);
                  local_54 = (QArrayData *)QString::fromLatin1_helper(" ",1);
                  QTextCursor::insertText((QTextCursor *)&local_58,(QString *)this_00);
                  iVar11 = FUN_41ad6ab4(local_54);
                  if (iVar11 == 0) {
                    QArrayData::deallocate(local_54,2,4);
                  }
                  this_00 = (QTextCursor *)&local_58;
                  goto LAB_41b4450a;
                }
                in_stack_ffffff38 = 0;
                bVar1 = false;
                FUN_41b2f1ac(pQVar23,pQVar18,iVar7,iVar10,1);
                iVar7 = iVar7 + iVar10;
                bVar24 = true;
              }
              QTextFormat::~QTextFormat((QTextFormat *)&local_30);
            }
          }
          bVar2 = bVar24;
          if (!bVar24) {
            bVar2 = bVar1;
          }
          if (-1 < local_ac) {
            FUN_41b44e90(iVar21 + 0x60,local_ac,local_a8 - local_ac);
            FUN_41b44f24(&local_54,iVar22);
            pQVar18 = (QTextDocumentPrivate *)(local_54 + local_ac * 4);
            FUN_41b44f24(&local_38,iVar22);
            puVar19 = *(uint **)(iVar21 + 0x5c);
            if (1 < *puVar19) {
              uVar20 = puVar19[2];
              FUN_41b44f24(&local_30,iVar22);
              pQVar18 = local_30 + ((int)pQVar18 - (int)(puVar19 + uVar20 + 4));
            }
            FUN_41b44f24(&local_30,iVar22);
            QListData::remove(iVar22,(int)pQVar18 - (int)local_30 >> 2);
            FUN_41b44f24(&local_30,iVar22);
          }
          bVar24 = false;
          bVar1 = bVar2;
        }
        FUN_41b44f24(&local_30,iVar22);
        *(undefined4 *)(iVar21 + 0x48) = *(undefined4 *)local_30;
        FUN_41b44cdc(aQStack_48,iVar3);
        FUN_41b44d0e(aQStack_48,iVar8);
        FUN_41b2ec0a(pQVar23,iVar6 + -1,1,aQStack_48,1);
        *(undefined2 *)(iVar21 + 0x70) = 0;
        FUN_41b2eba8(pQVar23);
      }
    }
LAB_41b44656:
    QTextFormat::~QTextFormat(aQStack_48);
  }
  return;
}
