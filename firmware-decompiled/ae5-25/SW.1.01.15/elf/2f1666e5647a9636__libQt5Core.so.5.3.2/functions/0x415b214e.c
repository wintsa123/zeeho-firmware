// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b214e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QTime const&) */

void __thiscall QVariant::QVariant(QVariant *this,QTime *param_1)

{
  *(undefined4 *)(this + 8) = 0xf;
  *(undefined4 *)this = *(undefined4 *)param_1;
  return;
}
