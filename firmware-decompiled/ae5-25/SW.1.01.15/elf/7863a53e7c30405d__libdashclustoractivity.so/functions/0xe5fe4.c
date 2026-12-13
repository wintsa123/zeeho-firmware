// 功能：ChargeWidget：更新 Charge。
// 名称：updateCharge
// 地址：0xe5fe4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::updateCharge() */

void __thiscall ChargeWidget::updateCharge(ChargeWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)(this + 0x24) == 1) {
    if (*(int *)(this + 0xb0) < 0) {
      QTimer::start((int)(this + 0xa8));
    }
  }
  else {
    QTimer::stop();
    *(undefined4 *)(this + 0xcc) = 0xffffffff;
    *(undefined4 *)(this + 0xc0) = 0;
    *(undefined4 *)(this + 0xc4) = 0;
    *(undefined4 *)(this + 200) = 0;
  }
  local_34 = 0;
  local_30 = 0;
  local_2c = (char *)0x0;
  local_28 = (char *)0x0;
  QGraphicsItem::update((QRectF *)(this + 8));
  local_34 = 1;
  local_30 = 0x3b7;
  local_2c = "dashclustorview/app_ipc/src/chargewidget/chargewidget.cpp";
  local_28 = "void ChargeWidget::updateCharge()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3b7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateCharge");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateCharge");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  return;
}
