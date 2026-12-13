// 功能：将调用转交给 ::QVariant::toDouble。
// 名称：value
// 地址：0x418f3226
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::value() const */

void __thiscall QDoubleSpinBox::value(QDoubleSpinBox *this)

{
  ::QVariant::toDouble((bool *)(*(int *)(this + 4) + 0x110));
  return;
}
