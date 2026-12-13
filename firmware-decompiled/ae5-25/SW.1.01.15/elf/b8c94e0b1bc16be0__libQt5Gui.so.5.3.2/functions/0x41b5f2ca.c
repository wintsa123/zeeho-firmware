// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5f2ca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(QColor const&, QPixmap const&) */

QBrush * __thiscall QBrush::QBrush(QBrush *this,QColor *param_1,QPixmap *param_2)

{
  *(undefined4 *)this = 0;
  init(this,param_1,0x18);
  setTexture((QPixmap *)this);
  return this;
}
