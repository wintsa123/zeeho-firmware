// 功能：将调用转交给 ::QVariant::toInt。
// 名称：value
// 地址：0x418f2eea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::value() const */

void __thiscall QSpinBox::value(QSpinBox *this)

{
  ::QVariant::toInt((bool *)(*(int *)(this + 4) + 0x110));
  return;
}
