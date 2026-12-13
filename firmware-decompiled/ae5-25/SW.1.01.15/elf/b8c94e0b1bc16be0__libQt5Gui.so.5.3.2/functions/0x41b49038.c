// 功能：构造 ValueExtractor 对象。
// 名称：ValueExtractor
// 地址：0x41b49038
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::ValueExtractor(QVector<QCss::Declaration> const&, QPalette const&) */

ValueExtractor * __thiscall
QCss::ValueExtractor::ValueExtractor(ValueExtractor *this,QVector *param_1,QPalette *param_2)

{
  FUN_41b2cde6();
  QFont::QFont((QFont *)(this + 4));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  QPalette::QPalette((QPalette *)(this + 0x14),param_2);
  return this;
}
