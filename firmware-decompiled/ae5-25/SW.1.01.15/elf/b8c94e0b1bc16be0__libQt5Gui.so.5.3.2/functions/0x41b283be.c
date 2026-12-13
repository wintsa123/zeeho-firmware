// 功能：功能未能确认；可见对 documentLayout、QMetaObject::cast 的调用。
// 名称：idealWidth
// 地址：0x41b283be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::idealWidth() const */

void __thiscall QTextDocument::idealWidth(QTextDocument *this)

{
  QTextDocumentLayout *this_00;

  documentLayout(this);
  this_00 = (QTextDocumentLayout *)
            QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (this_00 == (QTextDocumentLayout *)0x0) {
    textWidth(this);
    return;
  }
  QTextDocumentLayout::idealWidth(this_00);
  return;
}
