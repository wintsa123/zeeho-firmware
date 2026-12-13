// 功能：QPalette：设置 颜色。
// 名称：setColor
// 地址：0x175ce4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPalette::setColor(QPalette::ColorGroup, QPalette::ColorRole, QColor const&) */

void __thiscall
QPalette::setColor(QPalette *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;

  uStack_1c = param_2;
  uStack_18 = param_3;
  QBrush::QBrush((QBrush *)&uStack_1c,param_4,1,param_4,this);
  QPalette::setBrush(this,param_2,param_3,(QBrush *)&uStack_1c);
  QBrush::~QBrush((QBrush *)&uStack_1c);
  return;
}
