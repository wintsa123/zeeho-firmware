// 功能：实现 blockBoundingRect：处理相关业务逻辑；调用 QTextDocumentLayout::blockBoundingRect、FUN_41b3c360、QTextBlock::isValid、QTextBlock::position、QTextBlock::length，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：blockBoundingRect
// 地址：0x41b3af26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::blockBoundingRect(QTextBlock const&) const */

float __thiscall
QTextDocumentLayout::blockBoundingRect(QTextDocumentLayout *this,QTextBlock *param_1)

{
  int iVar1;
  int iVar2;
  QTextFrame *this_00;
  QTextLayout *this_01;
  int iVar3;
  undefined4 extraout_s0;
  float fVar4;
  undefined8 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float local_50 [2];
  int local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;

  iVar3 = *(int *)(this + 4);
  iVar1 = FUN_41b3c360(*(int *)(iVar3 + 0x4c) + 0xfc);
  if ((iVar1 == 0) && (iVar1 = QTextBlock::isValid(param_1), iVar1 != 0)) {
    iVar1 = QTextBlock::position(param_1);
    iVar2 = QTextBlock::length(param_1);
    FUN_41b3ac08(iVar3,iVar1 + iVar2);
    iVar1 = *(int *)(iVar3 + 0x48);
    QTextBlock::position(param_1);
    this_00 = (QTextFrame *)QTextDocument::frameAt(iVar1);
    local_50[0] = 0.0;
    local_50[1] = 0.0;
    QTextBlock::position(param_1);
    while (this_00 != (QTextFrame *)0x0) {
      iVar1 = FUN_41b367b0(this_00);
      uVar5 = FUN_41b3c3fc(iVar1 + 4);
      local_30 = uVar5;
      FUN_41b3c33e(local_50,&local_30);
      iVar3 = FUN_41b3c594(this_00);
      if (iVar3 != 0) {
        QTextTable::cellAt((int)local_48);
        if (local_48[0] != 0) {
          FUN_41b3c4fe(&local_40,iVar1,local_48);
          uVar5 = FUN_41b3c3fc(&local_40);
          local_30 = uVar5;
          FUN_41b3c33e(local_50,&local_30);
        }
      }
      this_00 = (QTextFrame *)QTextFrame::parentFrame(this_00);
    }
    this_01 = (QTextLayout *)QTextBlock::layout(param_1);
    QTextLayout::boundingRect(this_01);
    local_40 = extraout_s0;
    local_3c = extraout_s1;
    local_38 = extraout_s2;
    local_34 = extraout_s3;
    fVar4 = (float)QTextLayout::position(this_01);
    local_30._0_4_ = fVar4 + local_50[0];
  }
  else {
    local_30._0_4_ = 0.0;
  }
  return (float)local_30;
}
