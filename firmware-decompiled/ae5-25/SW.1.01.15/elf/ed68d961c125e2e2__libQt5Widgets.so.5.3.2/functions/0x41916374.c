// 功能：功能未能确认；可见对 QWidgetTextControl::document、QTextDocument::documentLayout 的调用。
// 名称：FUN_41916374
// 地址：0x41916374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41916374(int param_1)

{
  QPlainTextDocumentLayout *this;
  int iVar1;
  int iVar2;
  int iVar3;
  QRectF *pQVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::documentLayout();
  this = (QPlainTextDocumentLayout *)FUN_41917778();
  FUN_4186e10c(param_1 + 0x1b4,this);
  iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  iVar3 = *(int *)(iVar1 + 0x18);
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar1 = QPlainTextDocumentLayout::priv(this);
  fVar6 = (float)VectorSignedToFloat((iVar3 - iVar2) + 1,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(int *)(iVar1 + 0x60) != 0) &&
      (iVar1 = QPlainTextDocumentLayout::priv(this), *(int *)(iVar1 + 0x60) != param_1)) &&
     (fVar5 = (float)QPlainTextDocumentLayout::textWidth(this), fVar6 <= fVar5)) {
    return;
  }
  iVar1 = QPlainTextDocumentLayout::priv(this);
  *(int *)(iVar1 + 0x60) = param_1;
  iVar1 = *(int *)(this + 4);
  *(float *)(iVar1 + 0x54) = fVar6;
  *(float *)(iVar1 + 0x50) = fVar6;
  pQVar4 = *(QRectF **)(iVar1 + 4);
  QAbstractTextDocumentLayout::document();
  QTextDocument::firstBlock();
  while (iVar1 = QTextBlock::isValid(), iVar1 != 0) {
    QTextBlock::layout();
    QTextLayout::clearLayout();
    QTextBlock::isVisible();
    QTextBlock::setLineCount((int)&uStack_28);
    QTextBlock::next();
    uStack_28 = uStack_20;
    uStack_24 = uStack_1c;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  QAbstractTextDocumentLayout::update(pQVar4);
  return;
}
