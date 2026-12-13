// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b2102
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(long long) */

void __thiscall QVariant::QVariant(QVariant *this,longlong param_1)

{
  *(longlong *)this = param_1;
  *(undefined4 *)(this + 8) = 4;
  return;
}
