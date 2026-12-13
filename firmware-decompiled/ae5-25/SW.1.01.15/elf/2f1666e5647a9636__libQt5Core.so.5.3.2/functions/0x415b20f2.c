// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b20f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(int) */

void __thiscall QVariant::QVariant(QVariant *this,int param_1)

{
  *(int *)this = param_1;
  *(undefined4 *)(this + 8) = 2;
  return;
}
