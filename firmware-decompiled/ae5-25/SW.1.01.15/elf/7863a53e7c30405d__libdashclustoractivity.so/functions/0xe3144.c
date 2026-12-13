// 功能：ChargeWidget：绘制 PowerOnBlackBoard。
// 名称：drawPowerOnBlackBoard
// 地址：0xe3144
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOnBlackBoard(QPainter*) */

void __thiscall ChargeWidget::drawPowerOnBlackBoard(ChargeWidget *this,QPainter *param_1)

{
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  QString::QString(aQStack_2c,&DAT_0018e904);
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QPainter::drawPixmap(param_1,0x239,0,0x1c7,0x1ce,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  return;
}
