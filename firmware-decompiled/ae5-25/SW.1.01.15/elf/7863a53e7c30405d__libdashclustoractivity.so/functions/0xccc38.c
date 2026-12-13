// 功能：DashTheme01：更新 ViewEndCharging。
// 名称：updateViewEndCharging
// 地址：0xccc38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewEndCharging() */

void __thiscall DashTheme01::updateViewEndCharging(DashTheme01 *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  ChargeWidget *this_00;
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

  iVar1 = (**(code **)(*(int *)this + 0x4a4))();
  if (iVar1 != 0) {
    BaseTheme::updateViewEndCharging((BaseTheme *)this);
    local_3c = 1;
    local_38 = 0x49e;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "virtual void DashTheme01::updateViewEndCharging()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x49e);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewEndCharging");
    QString::QString(aQStack_44,"===|viewHideChargingLight: %1");
    uVar3 = (**(code **)(*(int *)this + 0x4a0))(this);
    QString::arg(aQStack_40,aQStack_44,uVar3,0,10,0x20);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
    iVar1 = (**(code **)(*(int *)this + 0x4a0))(this);
    local_3c = 1;
    if (iVar1 == 0) {
      local_38 = 0x4a1;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "virtual void DashTheme01::updateViewEndCharging()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4a1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewEndCharging");
      QString::QString(aQStack_40,"===|updateViewEndCharging DASH_CLOSE");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      QDateTime::~QDateTime((QDateTime *)aQStack_4c);
      QDebug::~QDebug((QDebug *)aQStack_50);
      if (*(ChargeWidget **)(this + 0x6e0) != (ChargeWidget *)0x0) {
        ChargeWidget::setChargeState(*(ChargeWidget **)(this + 0x6e0),0);
      }
    }
    else {
      local_38 = 0x4a6;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "virtual void DashTheme01::updateViewEndCharging()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4a6);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewEndCharging");
      QString::QString(aQStack_40,"===|updateViewEndCharging DASH_OPEN");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      QDateTime::~QDateTime((QDateTime *)aQStack_4c);
      QDebug::~QDebug((QDebug *)aQStack_50);
      local_3c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
      local_34 = (char *)extraout_s2;
      DrawSOCBackground::updateSOCBackground(0.0,(double)(extraout_s2 + 12.0));
      QGraphicsItem::setX(325.0);
      this_00 = *(ChargeWidget **)(this + 0x6e0);
      iVar1 = ConfigWord::GetInstance();
      ChargeWidget::initChargeWidget(this_00,1,(uint)(*(byte *)(iVar1 + 0x10) >> 6),1,0);
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
      BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
    }
  }
  return;
}
