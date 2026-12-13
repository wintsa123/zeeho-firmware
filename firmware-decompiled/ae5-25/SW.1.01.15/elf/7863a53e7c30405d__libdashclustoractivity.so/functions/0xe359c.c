// 功能：ChargeWidget：绘制 PowerOffChargeState。
// 名称：drawPowerOffChargeState
// 地址：0xe359c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOffChargeState(QPainter*) */

void __thiscall ChargeWidget::drawPowerOffChargeState(ChargeWidget *this,QPainter *param_1)

{
  QString aQStack_34 [4];
  QColor aQStack_30 [28];

  if (*(int *)(this + 0x24) == 0) {
    QColor::QColor(aQStack_30,"#ffffff");
    QPainter::setPen((QColor *)param_1);
    *(undefined4 *)(this + 0x8c) = 0x24;
    QString::QString((QString *)aQStack_30,&DAT_0018ea3d);
    setDrawText(this,param_1,aQStack_30,0x28,*(undefined4 *)(this + 0x8c),0x50);
    QString::~QString((QString *)aQStack_30);
  }
  else {
    QString::QString(aQStack_34,&DAT_0018ea4d);
    QPixmap::QPixmap((QPixmap *)aQStack_30,aQStack_34,0);
    QPainter::drawPixmap(param_1,0x10,0x30,0xc,0x12,aQStack_30);
    QPixmap::~QPixmap((QPixmap *)aQStack_30);
    QString::~QString(aQStack_34);
    if (*(int *)(this + 0x24) - 1U < 2) {
      if (*(int *)(this + 0x2c) == 1) {
        setPowerOffLABCharging(this,param_1);
      }
      else if (*(int *)(this + 0x2c) == 2) {
        setPowerOffLBCharging(this,param_1);
      }
    }
    else if (*(int *)(this + 0x24) == 3) {
      if (*(int *)(this + 0x2c) == 1) {
        setPowerOffLABChargeEnd(this,param_1);
      }
      else if (*(int *)(this + 0x2c) == 2) {
        setPowerOffLBChargeEnd(this,param_1);
      }
    }
  }
  return;
}
