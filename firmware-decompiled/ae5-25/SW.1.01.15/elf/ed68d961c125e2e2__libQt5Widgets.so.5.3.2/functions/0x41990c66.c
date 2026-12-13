// 功能：QPixmapDropShadowFilter：设置 颜色。
// 名称：setColor
// 地址：0x41990c66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::setColor(QColor const&) */

void __thiscall QPixmapDropShadowFilter::setColor(QPixmapDropShadowFilter *this,QColor *param_1)

{
  QColor::operator=((QColor *)(*(int *)(this + 4) + 0x4c),param_1);
  return;
}
