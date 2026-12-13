// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b3f80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QDataStream&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QDataStream *param_1)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  ::operator>>(param_1,this);
  return this;
}
