// 功能：QTextDocumentLayout：绘制 InlineObject。
// 名称：drawInlineObject
// 地址：0x41b3c118
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::drawInlineObject(QPainter*, QRectF const&, QTextInlineObject, int,
   QTextFormat const&) */

void QTextDocumentLayout::drawInlineObject
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  QTextFormat aQStack_38 [8];
  QTextFormat aQStack_30 [8];

  iVar1 = *(int *)(param_1 + 4);
  QTextFormat::toCharFormat();
  QTextDocument::objectForFormat(*(QTextFormat **)(iVar1 + 0x48));
  iVar1 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
  if (iVar1 != 0) {
    FUN_41b2c6bc(aQStack_30,iVar1);
    iVar1 = FUN_41b3c3d4(aQStack_30);
    QTextFormat::~QTextFormat(aQStack_30);
    if (iVar1 != 0) goto LAB_41b3c176;
  }
  QAbstractTextDocumentLayout::drawInlineObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_41b3c176:
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
