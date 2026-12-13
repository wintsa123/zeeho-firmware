// 功能：功能未能确认；可见对 QTextBlock::layout、QTextLayout::lineCount 的调用。
// 名称：blockWidth
// 地址：0x41913d80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::blockWidth(QTextBlock const&) */

float QPlainTextDocumentLayout::blockWidth(QTextBlock *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_20 [8];

  fVar4 = 0.0;
  QTextBlock::layout();
  iVar1 = QTextLayout::lineCount();
  if (iVar1 != 0) {
    iVar1 = 0;
    while (iVar2 = QTextLayout::lineCount(), iVar1 < iVar2) {
      iVar1 = iVar1 + 1;
      QTextLayout::lineAt((int)auStack_20);
      fVar3 = (float)QTextLine::naturalTextWidth();
      if (fVar4 <= fVar3 + 8.0) {
        fVar4 = fVar3 + 8.0;
      }
    }
  }
  return fVar4;
}
