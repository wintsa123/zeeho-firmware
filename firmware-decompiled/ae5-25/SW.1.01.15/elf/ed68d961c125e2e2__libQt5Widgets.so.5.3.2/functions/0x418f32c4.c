// 功能：将调用转交给 ::QVariant::toDouble。
// 名称：singleStep
// 地址：0x418f32c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::singleStep() const */

void __thiscall QDoubleSpinBox::singleStep(QDoubleSpinBox *this)

{
  ::QVariant::toDouble((bool *)(*(int *)(this + 4) + 0x140));
  return;
}
