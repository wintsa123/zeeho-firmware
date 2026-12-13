// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// 名称：documentChanged
// 地址：0x4191411c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::documentChanged(int, int, int) */

void QPlainTextDocumentLayout::documentChanged(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_s0;
  int extraout_s0_00;
  float fVar6;
  int extraout_s1;
  int extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  undefined8 local_40;
  undefined4 local_38;
  float local_34;
  undefined8 local_30;
  undefined4 local_28;
  float local_24;

  iVar4 = *(int *)(param_1 + 4);
  QAbstractTextDocumentLayout::document();
  iVar1 = QTextDocument::blockCount();
  QTextDocument::findBlock((int)&local_58);
  QTextDocument::findBlock((int)&local_50);
  if (((local_58 == local_50) && (local_54 == local_4c)) && (*(int *)(iVar4 + 0x5c) == iVar1)) {
    local_48 = local_58;
    iStack_44 = local_54;
    QTextBlock::layout();
    iVar2 = QTextLayout::lineCount();
    iVar3 = QTextBlock::isValid();
    if ((iVar3 != 0) && (iVar2 != 0)) {
      (**(code **)(*(int *)param_1 + 0x44))(param_1,(QTextBlock *)&local_48);
      local_40._0_4_ = extraout_s0;
      local_40._4_4_ = extraout_s1;
      local_38 = extraout_s2;
      local_34 = extraout_s3;
      layoutBlock((QPlainTextDocumentLayout *)param_1,(QTextBlock *)&local_48);
      (**(code **)(*(int *)param_1 + 0x44))(param_1,(QTextBlock *)&local_48);
      local_30._0_4_ = extraout_s0_00;
      local_30._4_4_ = (float)extraout_s1_00;
      local_28 = extraout_s2_00;
      local_24 = extraout_s3_00;
      if (extraout_s3_00 == local_34) {
        if (*(char *)(iVar4 + 100) == '\0') {
          QAbstractTextDocumentLayout::updateBlock((QTextBlock *)param_1);
          return;
        }
        return;
      }
    }
  }
  else {
    local_40._0_4_ = local_58;
    local_40._4_4_ = local_54;
    do {
      QTextBlock::clearLayout();
      if (((int)local_40 == local_50) && (local_40._4_4_ == local_4c)) break;
      QTextBlock::next();
      local_40._0_4_ = (int)local_30;
      local_40._4_4_ = (int)local_30._4_4_;
      iVar2 = QTextBlock::isValid();
    } while (iVar2 != 0);
  }
  if (*(int *)(iVar4 + 0x5c) != iVar1) {
    iVar2 = QTextBlock::blockNumber();
    iVar3 = iVar1 - *(int *)(iVar4 + 0x5c);
    *(int *)(iVar4 + 0x5c) = iVar1;
    if (iVar2 - iVar3 < *(int *)(iVar4 + 0x58)) {
      *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + iVar3;
    }
    if (iVar1 == 1) {
      QTextDocument::firstBlock();
      uVar5 = blockWidth((QTextBlock *)param_1);
      *(undefined4 *)(iVar4 + 0x54) = uVar5;
    }
    if (*(char *)(iVar4 + 0x65) == '\0') {
      local_30 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
      QAbstractTextDocumentLayout::documentSizeChanged((QSizeF *)param_1);
    }
    if ((iVar3 == 1) && (iVar1 + -1 == iVar2)) {
      if (*(char *)(iVar4 + 100) != '\0') {
        return;
      }
      local_40 = CONCAT44(local_54,local_58);
      while( true ) {
        QAbstractTextDocumentLayout::updateBlock((QTextBlock *)param_1);
        if (local_40 == CONCAT44(local_4c,local_50)) break;
        QTextBlock::next();
        local_40 = local_30;
      }
      return;
    }
  }
  if (*(char *)(iVar4 + 100) == '\0') {
    fVar6 = (float)QTextDocument::documentMargin();
    local_30._0_4_ = 0;
    local_28 = 0x4e6e6b28;
    local_24 = 1e+09;
    local_30._4_4_ = -fVar6;
    QAbstractTextDocumentLayout::update((QRectF *)param_1);
  }
  return;
}
