// 功能：QGroupBox：设置 Flat。
// 名称：setFlat
// 地址：0x418dddf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::setFlat(bool) */

void __thiscall QGroupBox::setFlat(QGroupBox *this,bool param_1)

{
  if ((bool)*(char *)(*(int *)(this + 4) + 0x108) == param_1) {
    return;
  }
  *(bool *)(*(int *)(this + 4) + 0x108) = param_1;
  QWidget::updateGeometry((QWidget *)this);
  QWidget::update((QWidget *)this);
  return;
}
