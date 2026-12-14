// 功能：实现 movePosition：复制、移动或整理数据；调用 QTextCursorPrivate::movePosition、FUN_41b3f9e2、QTextBlock::isValid、QTextBlock::textDirection、blockLayout，操作全局量 LAB_41b3ee5e、LAB_41b3eed0，按多分支选择处理路径，包含循环遍历。
// 名称：movePosition
// 地址：0x41b3eb5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::movePosition(QTextCursor::MoveOperation, QTextCursor::MoveMode) */

int __thiscall QTextCursorPrivate::movePosition(QTextCursorPrivate *this,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  QTextLayout *this_00;
  int iVar4;
  QTextTable *pQVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  QTextEngine *pQVar12;
  int iVar13;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  *(undefined4 *)(this + 0x18) = 0xffffffff;
  FUN_41b3f9e2((QTextBlock *)&local_48,this);
  iVar13 = *(int *)(*(int *)(this + 4) + 0xd0);
  iVar2 = QTextBlock::isValid((QTextBlock *)&local_48);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = QTextBlock::textDirection();
  if (iVar3 == 1) {
    if (param_2 == 10) {
      param_2 = 0x12;
    }
    else if (param_2 == 0x14) {
      param_2 = 8;
    }
    else if (iVar13 != 1) {
      if (param_2 == 9) {
        param_2 = 0x11;
      }
      else if (param_2 == 0x13) {
        param_2 = 7;
      }
    }
  }
  this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_48);
  iVar11 = *(int *)(this + 0xc);
  iVar3 = QTextBlock::position((QTextBlock *)&local_48);
  local_40 = 0;
  local_3c = 0;
  iVar11 = iVar11 - iVar3;
  if (*(int *)(*(int *)(this + 4) + 100) == 0) {
    QTextLayout::lineForTextPosition((int)&local_50);
    local_40 = local_50;
    local_3c = iStack_4c;
  }
  iVar3 = *(int *)(this + 0xc);
  if (((param_3 == 1) && (iVar4 = complexSelectionTable(this), iVar4 != 0)) && (param_2 - 0xd < 8))
  {
    FUN_41b2e422(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0xc));
    pQVar5 = (QTextTable *)FUN_41b3c594();
    QTextTable::cellAt((int)&local_30);
    iVar4 = QTextTableCell::column();
    iVar6 = QTextTableCell::columnSpan();
    iVar7 = QTextTable::columns(pQVar5);
    if (iVar4 + iVar6 != iVar7) {
      param_2 = 0x15;
    }
  }
  if (((*(float *)(this + 8) == -1.0) && (*(int *)(*(int *)(this + 4) + 100) == 0)) &&
     ((param_2 == 2 || (param_2 == 0xc)))) {
    setX(this);
  }
  iVar4 = local_40;
  switch(param_2) {
  case 0:
    return iVar2;
  case 1:
    iVar3 = 0;
    break;
  case 2:
    if (local_40 == 0) {
      iVar13 = *(int *)(this + 4);
      iVar2 = FUN_41b3f8d4(iVar13 + 0x9c);
      if ((iVar13 == local_48) && (iVar2 == local_44)) {
        return 0;
      }
      iVar2 = QTextBlock::position((QTextBlock *)&local_48);
      FUN_41b2e422(*(undefined4 *)(this + 4),iVar2);
      iVar13 = FUN_41b3c594();
      if (iVar13 == 0) {
LAB_41b3ee5e:
        QTextBlock::previous();
        local_48 = local_30;
        local_44 = local_2c;
      }
      else {
        QTextTable::cellAt((int)&local_38);
        iVar3 = QTextTableCell::firstPosition((QTextTableCell *)&local_38);
        if (iVar3 != iVar2) goto LAB_41b3ee5e;
        iVar2 = QTextTableCell::row();
        if (iVar2 + -1 < 0) {
          iVar2 = QTextFrame::firstPosition();
          iVar2 = iVar2 + -1;
        }
        else {
          QTextTableCell::column();
          QTextTable::cellAt((int)&local_30,iVar13);
          iVar2 = QTextTableCell::lastPosition();
        }
        iVar13 = *(int *)(this + 4);
        local_44 = FUN_41b2742e(iVar13 + 0x9c,iVar2,0);
        local_48 = iVar13;
      }
      this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_48);
      QTextLayout::lineCount(this_00);
    }
    goto LAB_41b3eed0;
  case 3:
    iVar3 = QTextBlock::position((QTextBlock *)&local_48);
    if (local_3c != 0) {
      iVar13 = QTextLine::textStart();
      iVar3 = iVar3 + iVar13;
    }
    break;
  case 4:
    goto switchD_41b3ec78_caseD_4;
  case 5:
    if (iVar11 != 0) {
      pQVar12 = *(QTextEngine **)this_00;
      QTextEngine::attributes(pQVar12);
      iVar13 = QTextBlock::length((QTextBlock *)&local_48);
      if (iVar13 + -1 == iVar11) {
        iVar13 = QTextEngine::atSpace((int)pQVar12);
        if (iVar13 != 0) {
          return 0;
        }
        iVar13 = QTextEngine::atWordSeparator((int)pQVar12);
        if (iVar13 != 0) {
          return 0;
        }
      }
      iVar13 = QTextBlock::length((QTextBlock *)&local_48);
      if (iVar11 < iVar13 + -1) {
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      }
      goto switchD_41b3ec78_caseD_8;
    }
    break;
  case 6:
    iVar3 = *(int *)(this + 4);
    iVar13 = FUN_41b3f8d4(iVar3 + 0x9c);
    if ((iVar3 == local_48) && (iVar13 == local_44)) {
      return 0;
    }
    QTextBlock::previous();
    local_48 = local_30;
    local_44 = local_2c;
    goto switchD_41b3ec78_caseD_4;
  case 7:
    iVar11 = *(int *)(this + 0xc);
    if ((param_3 == 0) && (iVar3 = *(int *)(this + 0x14), iVar3 != iVar11)) {
LAB_41b3ed68:
      if (iVar11 <= iVar3) {
        iVar3 = iVar11;
      }
      goto LAB_41b3ed6e;
    }
    uVar10 = 0;
    goto LAB_41b3ed98;
  case 8:
  case 10:
switchD_41b3ec78_caseD_8:
    iVar11 = *(int *)(this + 0xc);
    uVar10 = 1;
LAB_41b3ed98:
    uVar9 = *(undefined4 *)(this + 4);
LAB_41b3edc8:
    iVar3 = FUN_41b2da02(uVar9,iVar11,uVar10);
    break;
  case 9:
    iVar11 = *(int *)(this + 0xc);
    if ((param_3 == 0) && (iVar3 = *(int *)(this + 0x14), iVar3 != iVar11)) {
      if (iVar13 == 1) goto LAB_41b3edae;
      goto LAB_41b3ed68;
    }
    uVar9 = *(undefined4 *)(this + 4);
    if (iVar13 == 1) {
      iVar3 = FUN_41b2d954(uVar9);
      break;
    }
    uVar10 = 0;
    goto LAB_41b3edc8;
  case 0xb:
    iVar3 = FUN_41b30170(*(int *)(this + 4) + 0x98,0);
    goto LAB_41b3ef1a;
  case 0xc:
    iVar2 = QTextLayout::lineCount(this_00);
    if (iVar4 + 1 < iVar2) goto LAB_41b3eed0;
    iVar2 = QTextBlock::position((QTextBlock *)&local_48);
    iVar13 = QTextBlock::length((QTextBlock *)&local_48);
    iVar2 = iVar2 + iVar13 + -1;
    FUN_41b2e422(*(undefined4 *)(this + 4),iVar2);
    pQVar5 = (QTextTable *)FUN_41b3c594();
    if (pQVar5 == (QTextTable *)0x0) {
LAB_41b3f15e:
      QTextBlock::next();
      local_48 = local_30;
      local_44 = local_2c;
    }
    else {
      QTextTable::cellAt((int)&local_38);
      iVar13 = QTextTableCell::lastPosition();
      if (iVar13 != iVar2) goto LAB_41b3f15e;
      iVar2 = QTextTableCell::row();
      iVar13 = QTextTableCell::rowSpan();
      iVar3 = QTextTable::rows(pQVar5);
      if (iVar2 + iVar13 < iVar3) {
        QTextTableCell::column();
        QTextTable::cellAt((int)&local_30,(int)pQVar5);
        iVar2 = QTextTableCell::firstPosition((QTextTableCell *)&local_30);
      }
      else {
        iVar2 = QTextFrame::lastPosition((QTextFrame *)pQVar5);
        iVar2 = iVar2 + 1;
      }
      iVar13 = *(int *)(this + 4);
      local_44 = FUN_41b2742e(iVar13 + 0x9c,iVar2,0);
      local_48 = iVar13;
    }
    if ((*(int *)(this + 4) == local_48) && (local_44 == 0)) {
      return 0;
    }
    this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_48);
LAB_41b3eed0:
    iVar13 = QTextLayout::lineCount(this_00);
    iVar2 = 0;
    if (iVar13 == 0) goto switchD_41b3ec78_caseD_4;
    iVar2 = 0;
    QTextLayout::lineAt((int)&local_30);
    iVar3 = QTextLine::xToCursor(*(QTextLine **)(this + 8),&local_30,0);
    iVar13 = QTextBlock::position((QTextBlock *)&local_48);
    iVar3 = iVar3 + iVar13;
    break;
  case 0xd:
    if (local_3c != 0) {
      iVar13 = QTextLine::textLength((QTextLine *)&local_40);
      if (iVar13 != 0) {
        iVar13 = QTextBlock::position((QTextBlock *)&local_48);
        iVar11 = QTextLine::textStart();
        iVar3 = QTextLine::textLength((QTextLine *)&local_40);
        iVar3 = iVar13 + iVar11 + iVar3;
        iVar11 = FUN_41b30170(*(int *)(this + 4) + 0x98,0);
        iVar13 = local_40;
        if (iVar11 <= iVar3) {
          iVar3 = iVar11 + -1;
        }
        iVar11 = QTextLayout::lineCount(this_00);
        if (iVar13 < iVar11 + -1) {
          QTextBlock::text();
          iVar13 = QTextLine::textStart();
          iVar11 = QTextLine::textLength((QTextLine *)&local_40);
          uVar1 = FUN_41b3ce60(local_30,iVar13 + iVar11 + -1);
          uVar8 = (uint)uVar1;
          if (((uVar8 == 0x20) || (uVar8 - 9 < 5)) ||
             ((0x7f < uVar8 &&
              (((uVar8 == 0x85 || (uVar8 == 0xa0)) ||
               (iVar13 = QChar::isSpace_helper(uVar8), iVar13 != 0)))))) {
            iVar3 = iVar3 + -1;
          }
          FUN_41ad6ade(&local_30);
        }
        break;
      }
    }
  case 0xf:
    iVar13 = QTextBlock::length((QTextBlock *)&local_48);
    if (0 < iVar13) {
      iVar13 = QTextBlock::position((QTextBlock *)&local_48);
      iVar3 = QTextBlock::length((QTextBlock *)&local_48);
      iVar3 = iVar3 + iVar13;
LAB_41b3ef1a:
      iVar3 = iVar3 + -1;
    }
    break;
  case 0xe:
    pQVar12 = *(QTextEngine **)this_00;
    QTextEngine::attributes(pQVar12);
    iVar13 = QTextBlock::length((QTextBlock *)&local_48);
    iVar13 = iVar13 + -1;
    if (iVar13 <= iVar11) {
      return 0;
    }
    iVar3 = QTextEngine::atWordSeparator((int)pQVar12);
    if (iVar3 == 0) {
      do {
        iVar3 = QTextEngine::atSpace((int)pQVar12);
        if ((iVar3 != 0) || (iVar3 = QTextEngine::atWordSeparator((int)pQVar12), iVar3 != 0)) break;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar13);
    }
    else {
      do {
        iVar11 = iVar11 + 1;
        if (iVar13 <= iVar11) break;
        iVar3 = QTextEngine::atWordSeparator((int)pQVar12);
      } while (iVar3 != 0);
    }
    iVar3 = QTextBlock::position((QTextBlock *)&local_48);
    iVar3 = iVar3 + iVar11;
    break;
  case 0x10:
    QTextBlock::next();
    local_48 = local_30;
    local_44 = local_2c;
    iVar2 = QTextBlock::isValid((QTextBlock *)&local_48);
    if (iVar2 == 0) {
      return 0;
    }
switchD_41b3ec78_caseD_4:
    iVar3 = QTextBlock::position((QTextBlock *)&local_48);
    break;
  case 0x11:
    iVar11 = *(int *)(this + 0xc);
    if ((param_3 == 0) && (iVar3 = *(int *)(this + 0x14), iVar3 != iVar11)) {
LAB_41b3edae:
      if (iVar3 < iVar11) {
        iVar3 = iVar11;
      }
      goto LAB_41b3ed6e;
    }
    uVar10 = 0;
    goto LAB_41b3f06e;
  case 0x12:
  case 0x14:
    iVar11 = *(int *)(this + 0xc);
    uVar10 = 1;
LAB_41b3f06e:
    uVar9 = *(undefined4 *)(this + 4);
LAB_41b3f098:
    iVar3 = FUN_41b2d9b0(uVar9,iVar11,uVar10);
    break;
  case 0x13:
    iVar11 = *(int *)(this + 0xc);
    if ((param_3 == 0) && (iVar3 = *(int *)(this + 0x14), iVar3 != iVar11)) {
      if (iVar13 != 1) goto LAB_41b3edae;
      goto LAB_41b3ed68;
    }
    uVar9 = *(undefined4 *)(this + 4);
    if (iVar13 == 1) {
      iVar3 = FUN_41b2d982(uVar9);
      break;
    }
    uVar10 = 0;
    goto LAB_41b3f098;
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    FUN_41b2e422(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0xc));
    pQVar5 = (QTextTable *)FUN_41b3c594();
    if (pQVar5 == (QTextTable *)0x0) {
      return 0;
    }
    QTextTable::cellAt((int)&local_38);
    iVar13 = QTextTableCell::column();
    iVar11 = QTextTableCell::row();
    if ((param_2 & 0xfffffffd) == 0x15) {
      iVar4 = iVar11;
      do {
        iVar6 = QTextTableCell::columnSpan();
        iVar13 = iVar13 + iVar6;
        iVar6 = QTextTable::columns(pQVar5);
        if (iVar6 <= iVar13) {
          iVar4 = iVar4 + 1;
          iVar13 = 0;
        }
        QTextTable::cellAt((int)&local_30,(int)pQVar5);
        local_38 = local_30;
        local_34 = local_2c;
        if (local_30 == 0) goto switchD_41b3ec78_default;
      } while (((param_2 == 0x17) && (iVar6 = QTextTableCell::row(), iVar6 == iVar11)) ||
              (iVar6 = QTextTableCell::row(), iVar6 < iVar4));
    }
    else if ((param_2 == 0x16) || (param_2 == 0x18)) {
      iVar4 = iVar11;
      do {
        iVar13 = iVar13 + -1;
        if (iVar13 < 0) {
          iVar4 = iVar4 + -1;
          iVar13 = QTextTable::columns(pQVar5);
          iVar13 = iVar13 + -1;
        }
        QTextTable::cellAt((int)&local_30,(int)pQVar5);
        local_38 = local_30;
        local_34 = local_2c;
        if (local_30 == 0) goto switchD_41b3ec78_default;
      } while (((param_2 == 0x18) && (iVar6 = QTextTableCell::row(), iVar6 == iVar11)) ||
              (iVar6 = QTextTableCell::row(), iVar6 < iVar4));
    }
    if (local_38 != 0) {
      iVar3 = QTextTableCell::firstPosition((QTextTableCell *)&local_38);
    }
  }
switchD_41b3ec78_default:
  if (param_3 == 1) {
    FUN_41b2e422(*(undefined4 *)(this + 4),*(undefined4 *)(this + 0xc));
    iVar13 = FUN_41b3c594();
    if ((iVar13 != 0) && ((param_2 - 6 < 5 || (param_2 - 0x10 < 5)))) {
      QTextTable::cellAt((int)&local_30);
      iVar13 = QTextTableCell::column();
      QTextTable::cellAt((int)&local_30);
      if (local_30 == 0) {
        return 0;
      }
      iVar11 = QTextTableCell::column();
      if (iVar11 < iVar13) {
        if (10 < (int)param_2) {
          return 0;
        }
      }
      else if ((iVar13 < iVar11) && ((int)param_2 < 0xb)) {
        return 0;
      }
    }
  }
LAB_41b3ed6e:
  iVar13 = FUN_41b3f8bc(this,iVar3);
  if (param_3 == 0) {
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0xc);
  }
  else {
    adjustCursor(this,param_2);
  }
  if (iVar2 != 0) {
    setX(this);
  }
  return iVar13;
}
