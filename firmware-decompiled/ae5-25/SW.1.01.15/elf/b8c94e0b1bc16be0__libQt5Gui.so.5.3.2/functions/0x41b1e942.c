// 功能：构造 QTextLayout 对象。
// 名称：QTextLayout
// 地址：0x41b1e942
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::QTextLayout(QString const&) */

QTextLayout * __thiscall QTextLayout::QTextLayout(QTextLayout *this,QString *param_1)

{
  QTextEngine *this_00;

  this_00 = operator_new(0x70);
  QTextEngine::QTextEngine(this_00);
  *(QTextEngine **)this = this_00;
  QString::operator=((QString *)(this_00 + 0x18),param_1);
  return this;
}
