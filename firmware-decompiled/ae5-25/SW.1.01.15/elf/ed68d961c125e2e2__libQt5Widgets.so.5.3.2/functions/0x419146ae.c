// 功能：构造 QPlainTextEdit 对象。
// 名称：QPlainTextEdit
// 地址：0x419146ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::QPlainTextEdit(QString const&, QWidget*) */

QPlainTextEdit * __thiscall
QPlainTextEdit::QPlainTextEdit(QPlainTextEdit *this,QString *param_1,QWidget *param_2)

{
  QAbstractScrollAreaPrivate *pQVar1;

  pQVar1 = operator_new(0x1cc);
  FUN_41914382();
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2c33c;
  *(undefined ***)(this + 8) = &PTR__QPlainTextEdit_41a2c430;
  FUN_419143ec(*(undefined4 *)(this + 4),param_1);
  return this;
}
