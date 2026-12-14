// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextCursor::hasComplexSelection、QTextCursor::selectionStart、QTextCursor::selectionEnd、FUN_41b41a2e、QTextCursor::currentTable，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b41a4e
// 地址：0x41b41a4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b41a4e(int *param_1)

{
  int iVar1;
  QTextFrame *this;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  QTextCursor *this_00;
  int iVar8;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  QTextFormat aQStack_58 [8];
  QTextTableCell aQStack_50 [8];
  QTextFormat aQStack_48 [8];
  int local_40;
  undefined4 uStack_3c;
  QTextFormat aQStack_38 [20];

  this_00 = (QTextCursor *)(param_1 + 3);
  iVar1 = QTextCursor::hasComplexSelection(this_00);
  if (iVar1 == 0) {
    uVar2 = QTextCursor::selectionStart(this_00);
    uVar5 = QTextCursor::selectionEnd(this_00);
    FUN_41b41a2e(param_1,uVar2,uVar5);
  }
  else {
    this = (QTextFrame *)QTextCursor::currentTable(this_00);
    QTextCursor::selectedTableCells(this_00,&local_68,&local_60,&local_64,&local_5c);
    QTextObject::format();
    QTextFormat::toTableFormat();
    QTextFormat::~QTextFormat(aQStack_38);
    FUN_41b41fd0(aQStack_58,local_5c);
    QTextFormat::clearProperty((int)aQStack_58);
    uVar2 = QTextFormatCollection::createObjectIndex((QTextFormat *)(param_1[4] + 0x7c));
    for (iVar1 = local_68; iVar1 < local_68 + local_60; iVar1 = iVar1 + 1) {
      for (iVar8 = local_64; iVar8 < local_64 + local_5c; iVar8 = iVar8 + 1) {
        QTextTable::cellAt((int)aQStack_50,(int)this);
        iVar3 = QTextTableCell::rowSpan();
        iVar4 = QTextTableCell::columnSpan();
        if (((iVar3 == 1) || (iVar7 = QTextTableCell::row(), iVar1 == iVar7)) &&
           ((iVar4 == 1 || (iVar7 = QTextTableCell::column(), iVar8 == iVar7)))) {
          QTextTableCell::format();
          if (local_68 + local_60 <= iVar3 + iVar1) {
            iVar3 = (local_68 + local_60) - iVar1;
            if (iVar3 < 2) {
              QTextFormat::clearProperty((int)aQStack_48);
            }
            else {
              QVariant::QVariant((QVariant *)aQStack_38,iVar3);
              QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4810);
              QVariant::~QVariant((QVariant *)aQStack_38);
            }
          }
          if (local_64 + local_5c <= iVar4 + iVar8) {
            iVar3 = (local_64 + local_5c) - iVar8;
            if (iVar3 < 2) {
              QTextFormat::clearProperty((int)aQStack_48);
            }
            else {
              QVariant::QVariant((QVariant *)aQStack_38,iVar3);
              QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4811);
              QVariant::~QVariant((QVariant *)aQStack_38);
            }
          }
          uVar5 = FUN_41b4162a(param_1,aQStack_48,uVar2);
          iVar3 = QTextTableCell::firstPosition(aQStack_50);
          iVar4 = param_1[5];
          uStack_3c = FUN_41b2742e(iVar4 + 0x9c,iVar3,0);
          local_40 = iVar4;
          iVar4 = QTextBlock::position((QTextBlock *)&local_40);
          if (iVar4 == iVar3) {
            QTextBlock::blockFormat();
            uVar6 = FUN_41b4162a(param_1,aQStack_38,0xffffffff);
            QTextFormat::~QTextFormat(aQStack_38);
          }
          else {
            uVar6 = 0xfffffffe;
          }
          FUN_41b2f480(param_1[4],0xfdd0,*param_1,uVar6,uVar5,1);
          *param_1 = *param_1 + 1;
          iVar4 = QTextTableCell::lastPosition();
          if (iVar3 < iVar4) {
            uVar5 = QTextTableCell::lastPosition();
            FUN_41b41a2e(param_1,iVar3,uVar5);
          }
          QTextFormat::~QTextFormat(aQStack_48);
        }
      }
    }
    iVar1 = QTextFrame::lastPosition(this);
    FUN_41b41758(param_1,iVar1,iVar1 + 1,uVar2);
    QTextFormat::~QTextFormat(aQStack_58);
  }
  return;
}
