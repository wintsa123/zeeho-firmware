// 功能：QAbstractSlider：设置 InvertedAppearance。
// 名称：setInvertedAppearance
// 地址：0x418c092a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setInvertedAppearance(bool) */

void __thiscall QAbstractSlider::setInvertedAppearance(QAbstractSlider *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x120) =
       *(byte *)(*(int *)(this + 4) + 0x120) & 0xf7 | param_1 << 3;
  QWidget::update((QWidget *)this);
  return;
}
