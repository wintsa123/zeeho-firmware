// 功能：构造 QTextDocument 对象。
// 名称：QTextDocument
// 地址：0x41b28064
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::QTextDocument(QTextDocumentPrivate&, QObject*) */

QTextDocument * __thiscall
QTextDocument::QTextDocument(QTextDocument *this,QTextDocumentPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf3e88;
  FUN_41b2f5ec(*(undefined4 *)(this + 4));
  return this;
}
