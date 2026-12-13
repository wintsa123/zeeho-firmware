// 功能：将调用转交给 ::QVariant::toInt。
// 名称：maximum
// 地址：0x418f300e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::maximum() const */

void __thiscall QSpinBox::maximum(QSpinBox *this)

{
  ::QVariant::toInt((bool *)(*(int *)(this + 4) + 0x130));
  return;
}
