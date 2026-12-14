// 功能：实现 positionInlineObject：处理相关业务逻辑；调用 QTextDocumentLayout::positionInlineObject、QTextInlineObject::width、QTextFormat::toCharFormat、QTextFormat::intProperty、FUN_41b35824，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：positionInlineObject
// 地址：0x41b387a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::positionInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QTextDocumentLayout::positionInlineObject(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QTextFrame *this;
  int iVar2;
  int iVar3;
  QTextLayout *this_00;
  undefined4 *puVar4;
  int iVar5;
  float fVar6;
  undefined4 local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  QTextFormat aQStack_44 [8];
  QTextBlock aQStack_3c [8];
  undefined4 local_34;
  int local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];

  iVar5 = *(int *)(param_1 + 4);
  local_50 = param_2;
  uStack_4c = param_3;
  fVar6 = (float)QTextInlineObject::width();
  if (fVar6 == 0.0) {
    QTextFormat::toCharFormat();
    local_34 = QTextFormat::intProperty(aQStack_44,0x2f00);
    FUN_41b35824(auStack_2c,iVar5 + 0x40,&local_34);
    iVar1 = FUN_41ae3b82(auStack_28);
    if (iVar1 != 0) {
      QTextDocument::objectForFormat(*(QTextFormat **)(iVar5 + 0x48));
      this = (QTextFrame *)QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
      if (this != (QTextFrame *)0x0) {
        QTextFrame::firstPosition();
        QTextDocument::findBlock((int)aQStack_3c);
        local_34 = 0;
        local_30 = 0;
        iVar1 = QTextBlock::position(aQStack_3c);
        iVar2 = QTextFrame::firstPosition();
        if (iVar1 <= iVar2) {
          iVar1 = QTextBlock::position(aQStack_3c);
          iVar2 = QTextBlock::length(aQStack_3c);
          iVar3 = QTextFrame::lastPosition(this);
          if (iVar3 < iVar1 + iVar2) {
            QTextBlock::layout(aQStack_3c);
            this_00 = (QTextLayout *)QTextBlock::layout(aQStack_3c);
            QTextLayout::lineCount(this_00);
            QTextLayout::lineAt((int)&local_58);
            local_34 = local_58;
            local_30 = iStack_54;
          }
        }
        puVar4 = (undefined4 *)0x0;
        if (local_30 != 0) {
          puVar4 = &local_34;
        }
        FUN_41b37b48(iVar5,this,puVar4);
      }
    }
    FUN_41ad7864(auStack_28);
    QTextFormat::~QTextFormat(aQStack_44);
  }
  return;
}
