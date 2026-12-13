// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b208e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QVariant::Type) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,int param_2)

{
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  create(this,param_2,(void *)0x0);
  return this;
}
