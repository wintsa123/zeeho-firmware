// 功能：实现 requestUpdate：设置、写入或发送数据；调用 QPlainTextDocumentLayout::requestUpdate、QAbstractTextDocumentLayout::document、QTextDocument::documentMargin、QAbstractTextDocumentLayout::update，返回处理结果。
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
