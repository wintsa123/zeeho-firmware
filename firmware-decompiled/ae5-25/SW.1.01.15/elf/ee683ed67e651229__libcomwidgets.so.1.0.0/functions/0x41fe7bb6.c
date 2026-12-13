// 功能：SpDisLabel：设置 PressBackgroundColor。
// 名称：setPressBackgroundColor
// 地址：0x41fe7bb6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::setPressBackgroundColor(QColor const&) */

void __thiscall SpDisLabel::setPressBackgroundColor(SpDisLabel *this,QColor *param_1)

{
  QColor::operator=((QColor *)(this + 0x4c),param_1);
  return;
}
