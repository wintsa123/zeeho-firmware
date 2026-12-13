// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b210e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(unsigned long long) */

void __thiscall QVariant::QVariant(QVariant *this,ulonglong param_1)

{
  *(ulonglong *)this = param_1;
  *(undefined4 *)(this + 8) = 5;
  return;
}
