// 功能：功能未能确认；可见对 QAbstractTextDocumentLayout::document、QTextDocument::documentMargin 的调用。
// 名称：requestUpdate
// 地址：0x41913cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::requestUpdate() */

void __thiscall QPlainTextDocumentLayout::requestUpdate(QPlainTextDocumentLayout *this)

{
  QAbstractTextDocumentLayout::document();
  QTextDocument::documentMargin();
  QAbstractTextDocumentLayout::update((QRectF *)this);
  return;
}
