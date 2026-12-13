// 功能：将调用转交给 ::QVariant::toInt。
// 名称：singleStep
// 地址：0x418f2fc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::singleStep() const */

void __thiscall QSpinBox::singleStep(QSpinBox *this)

{
  ::QVariant::toInt((bool *)(*(int *)(this + 4) + 0x140));
  return;
}
