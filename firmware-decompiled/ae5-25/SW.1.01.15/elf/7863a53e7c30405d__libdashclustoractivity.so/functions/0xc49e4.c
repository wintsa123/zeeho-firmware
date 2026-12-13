// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：viewHideChargingLight
// 地址：0xc49e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::viewHideChargingLight() */

void __thiscall DashTheme01::viewHideChargingLight(DashTheme01 *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_s2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x41f;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::viewHideChargingLight()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x41f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"viewHideChargingLight");
  QString::QString(aQStack_44,"===|viewHideChargingLight: %1");
  uVar2 = (**(code **)(*(int *)this + 0x4a0))(this);
  QString::arg(aQStack_40,aQStack_44,uVar2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  iVar3 = (**(code **)(*(int *)this + 0x4a0))(this);
  if (iVar3 == 0) {
    ChargeWidget::setConnectLineState(*(ChargeWidget **)(this + 0x6e0),0);
  }
  else {
    QGraphicsItem::hide((QGraphicsItem *)(*(ChargeWidget **)(this + 0x6e0) + 8));
    platformtheme::NormalSence_ctrl(SUB41(this,0));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
    local_3c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    local_34 = (char *)extraout_s2;
    DrawSOCBackground::updateSOCBackground(0.0,(double)(extraout_s2 + 12.0));
    QGraphicsItem::setX(325.0);
    BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
    local_3c = 1;
    local_38 = 0x42b;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual void DashTheme01::viewHideChargingLight()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"viewHideChargingLight");
    QString::QString(aQStack_40,"===|viewHideChargingLight DASH_OPEN");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  return;
}
