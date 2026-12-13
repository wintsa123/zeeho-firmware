// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5f2e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(Qt::GlobalColor, QPixmap const&) */

QBrush * __thiscall
QBrush::QBrush(QBrush *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QBrush *pQStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  *(undefined4 *)this = 0;
  pQStack_20 = this;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QColor::QColor((QColor *)&pQStack_20);
  init(this,(QColor *)&pQStack_20,0x18);
  setTexture((QPixmap *)this);
  return this;
}
