// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QWidgetTextControl::textCursor、FUN_41876aaa、QPlainTextEdit::contentOffset、QPlainTextEdit::firstVisibleBlock，操作全局量 LAB_41915c42、LAB_41915d84，根据条件分支处理，包含循环遍历。
// 名称：FUN_41915e28
// 地址：0x41915e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41915d9e) */
/* WARNING: Removing unreachable block (ram,0x41915db0) */
/* WARNING: Removing unreachable block (ram,0x41915dc2) */
/* WARNING: Removing unreachable block (ram,0x41915de6) */
/* WARNING: Removing unreachable block (ram,0x41915a76) */
/* WARNING: Removing unreachable block (ram,0x41915a84) */
/* WARNING: Removing unreachable block (ram,0x41915bf2) */
/* WARNING: Removing unreachable block (ram,0x41915bfc) */
/* WARNING: Removing unreachable block (ram,0x41915c0a) */
/* WARNING: Removing unreachable block (ram,0x41915c32) */

void FUN_41915e28(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  QPlainTextEdit *this;
  int iVar3;
  int extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  int extraout_s2;
  int extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar4;
  float fVar5;
  float fVar6;
  QTextCursor aQStack_74 [4];
  int local_70;
  float local_6c;
  int local_68;
  float local_64;
  undefined8 local_60;
  int local_58;
  float local_54;
  int local_50;
  float local_4c;
  int local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;

  if (param_2 == 3) {
    iVar2 = 0xc;
  }
  else {
    if (param_2 != 4) {
      return;
    }
    iVar2 = 2;
  }
  this = *(QPlainTextEdit **)(param_1 + 4);
  QWidgetTextControl::textCursor();
  if (iVar2 == 0xc) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    local_50 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    local_4c = (float)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
    local_58 = 0;
    local_54 = 0.0;
    FUN_41876aaa(&local_48,&local_58);
    local_60 = QPlainTextEdit::contentOffset(this);
    fVar5 = local_3c;
    fVar4 = local_44 - (float)((ulonglong)local_60 >> 0x20);
    QPlainTextEdit::firstVisibleBlock();
    local_68 = local_70;
    local_64 = local_6c;
    QPlainTextEdit::blockBoundingRect(this,(QTextBlock *)&local_68);
    fVar4 = fVar4 + fVar5;
    fVar5 = 0.0;
    local_58 = extraout_s0;
    local_54 = extraout_s1;
    local_50 = extraout_s2;
    local_4c = extraout_s3;
    while (fVar6 = fVar5 + local_4c, fVar6 <= fVar4) {
      QTextBlock::next();
      iVar2 = QTextBlock::isValid();
      if (iVar2 == 0) goto LAB_41915c42;
      QTextBlock::next();
      local_68 = local_48;
      local_64 = local_44;
      QPlainTextEdit::blockBoundingRect(this,(QTextBlock *)&local_68);
      local_58 = extraout_s0_00;
      local_54 = extraout_s1_00;
      local_50 = extraout_s2_00;
      local_4c = extraout_s3_00;
      fVar5 = fVar6;
    }
    QTextBlock::layout();
    iVar2 = QTextLayout::lineCount();
    for (iVar3 = 0; iVar3 < iVar2 + -1; iVar3 = iVar3 + 1) {
      QTextBlock::layout();
      QTextLayout::lineAt((int)&local_60);
      QTextLine::naturalTextRect();
      local_48 = extraout_s0_01;
      local_44 = extraout_s1_01;
      local_40 = extraout_s2_01;
      local_3c = extraout_s3_01;
      if (fVar4 - fVar5 < extraout_s1_01 + extraout_s3_01) break;
    }
    uVar1 = QTextBlock::blockNumber();
    FUN_41914ff8(param_1,uVar1,iVar3,0);
    goto LAB_41915c42;
  }
  if (iVar2 != 2) goto LAB_41915c42;
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_50 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  local_4c = (float)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
  local_58 = 0;
  local_54 = 0.0;
  FUN_41876aaa(&local_48,&local_58);
  local_60 = QPlainTextEdit::contentOffset(this);
  fVar5 = (local_44 - (float)((ulonglong)local_60 >> 0x20)) - local_3c;
  QPlainTextEdit::firstVisibleBlock();
  for (fVar4 = 0.0; fVar5 <= fVar4; fVar4 = fVar4 - extraout_s3_03) {
    QTextBlock::previous();
    iVar2 = QTextBlock::isValid();
    if (iVar2 == 0) break;
    QTextBlock::previous();
    local_68 = local_48;
    local_64 = local_44;
    QPlainTextEdit::blockBoundingRect(this,(QTextBlock *)&local_68);
    local_48 = extraout_s0_03;
    local_44 = extraout_s1_03;
    local_40 = extraout_s2_03;
    local_3c = extraout_s3_03;
  }
  iVar2 = QTextBlock::isValid();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    QTextBlock::layout();
    iVar3 = QTextLayout::lineCount();
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      QTextBlock::layout();
      QTextLayout::lineAt((int)&local_58);
      QTextLine::naturalTextRect();
      local_48 = extraout_s0_02;
      local_44 = extraout_s1_02;
      local_40 = extraout_s2_02;
      local_3c = extraout_s3_02;
      if (fVar5 - fVar4 <= extraout_s1_02) goto LAB_41915d84;
    }
    if (iVar2 == iVar3) {
      QTextBlock::next();
      iVar3 = QTextBlock::isValid();
      if (iVar3 != 0) {
        QTextBlock::next();
        QPlainTextEdit::firstVisibleBlock();
        if ((local_58 != local_48) || (local_54 != local_44)) {
          QTextBlock::next();
          iVar2 = 0;
          local_68 = local_48;
          local_64 = local_44;
          goto LAB_41915d84;
        }
      }
      iVar2 = iVar2 + -1;
    }
  }
LAB_41915d84:
  uVar1 = QTextBlock::blockNumber();
  FUN_41914ff8(param_1,uVar1,iVar2,0);
LAB_41915c42:
  QTextCursor::~QTextCursor(aQStack_74);
  return;
}
