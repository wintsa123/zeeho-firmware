// 功能：GraphicsRoundRect::paint：用成员 +0x18 的颜色构造画刷并设置到 painter，画笔置空后绘制圆角矩形。
// 名称：paint
// 地址：0x50150
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsRoundRect::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void __thiscall
GraphicsRoundRect::paint
          (GraphicsRoundRect *this,QPainter *param_1,QStyleOptionGraphicsItem *param_2,
          QWidget *param_3)

{
  QPainter *pQStack_14;

  pQStack_14 = param_1;
  QBrush::QBrush((QBrush *)&pQStack_14,this + 0x18,1,param_3,this);
  QPainter::setBrush((QBrush *)param_1);
  QBrush::~QBrush((QBrush *)&pQStack_14);
  QPainter::setPen(param_1,0);
  QPainter::drawRoundedRect(0x41000000,param_1,this + 8,0);
  return;
}
