// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b229e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QRegExp const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QRegExp *param_1)

{
  *(undefined4 *)(this + 8) = 0x1b;
  QRegExp::QRegExp((QRegExp *)this,param_1);
  return this;
}
