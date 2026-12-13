// 功能：DrawRechargeBar：绘制 RechargeBar。
// 名称：drawRechargeBar
// 地址：0xbd880
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::drawRechargeBar(QPainter*) */

void __thiscall DrawRechargeBar::drawRechargeBar(DrawRechargeBar *this,QPainter *param_1)

{
  QPen aQStack_30 [4];
  QPen aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  QPen::QPen(aQStack_30);
  QPen::setWidth((int)aQStack_30);
  QColor::QColor((QColor *)&local_28,"#676767");
  QPen::setColor((QColor *)aQStack_30);
  QPen::setStyle(aQStack_30,1);
  QPen::setCapStyle(aQStack_30,0x20);
  QPainter::setPen((QPen *)param_1);
  local_28 = 0x28;
  uStack_24 = 0xcd;
  local_20 = 0x127;
  uStack_1c = 0xcd;
  QPainter::drawLines((QLine *)param_1,(int)&local_28);
  QPen::QPen(aQStack_2c);
  QPen::setWidth((int)aQStack_2c);
  QColor::QColor((QColor *)&local_28,"#2CFFBA");
  QPen::setColor((QColor *)aQStack_2c);
  QPen::setStyle(aQStack_2c,1);
  QPen::setCapStyle(aQStack_2c,0x20);
  QPainter::setPen((QPen *)param_1);
  local_28 = 0x28;
  uStack_24 = 0xcd;
  local_20 = (undefined4)(longlong)(*(double *)(this + 0x10) * 2.55 + 40.5);
  uStack_1c = 0xcd;
  QPainter::drawLines((QLine *)param_1,(int)&local_28);
  QPen::~QPen(aQStack_2c);
  QPen::~QPen(aQStack_30);
  return;
}
