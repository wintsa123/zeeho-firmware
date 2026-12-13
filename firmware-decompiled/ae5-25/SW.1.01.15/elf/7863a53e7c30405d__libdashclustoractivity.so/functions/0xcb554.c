// 功能：DashTheme01：更新 ViewEleLevel。
// 名称：updateViewEleLevel
// 地址：0xcb554
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateViewEleLevel(int) */

void __thiscall DashTheme01::updateViewEleLevel(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  QDebug aQStack_74 [4];
  QDateTime aQStack_70 [4];
  QString aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  undefined4 local_5c [2];
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  local_4c = 1;
  local_48 = 0x308;
  local_44 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_40 = "virtual void DashTheme01::updateViewEleLevel(int)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_74,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_6c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_68);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_68);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x308);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewEleLevel");
  QString::QString(aQStack_64,"===|updateViewEleLevel: %1, %2");
  QString::arg(aQStack_60,aQStack_64,param_1,0,10,0x20);
  uVar2 = (**(code **)(*(int *)this + 0x4a4))(this);
  QString::arg((QString *)local_5c,aQStack_60,uVar2,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_5c);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)local_5c);
  QString::~QString(aQStack_60);
  QString::~QString(aQStack_64);
  QString::~QString(aQStack_68);
  QString::~QString(aQStack_6c);
  QDateTime::~QDateTime(aQStack_70);
  QDebug::~QDebug(aQStack_74);
  BaseTheme::updateViewEleLevel((BaseTheme *)this,param_1);
  iVar3 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (iVar3 == 0) {
    local_4c = 1;
    local_48 = 0x321;
    local_44 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_40 = "virtual void DashTheme01::updateViewEleLevel(int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_60);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x321);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewEleLevel");
    QString::QString((QString *)local_5c,"===|updateViewEleLevel LINE_DISCONNECT");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_5c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)local_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QDateTime::~QDateTime((QDateTime *)aQStack_68);
    QDebug::~QDebug((QDebug *)aQStack_6c);
    local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    local_44 = (char *)extraout_s2_02;
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    uVar4 = ((uint)local_44 & 0x3f) >> 4;
    iVar3 = (**(code **)(*(int *)this + 0x4a0))(this);
    local_4c = 1;
    if (iVar3 == 0) {
      local_48 = 0x30e;
      local_44 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_40 = "virtual void DashTheme01::updateViewEleLevel(int)";
      local_3c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30e);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewEleLevel");
      QString::QString((QString *)local_5c,"===|updateViewEleLevel DASH_CLOSE");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_5c);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)local_5c);
      QString::~QString(aQStack_60);
      QString::~QString(aQStack_64);
      QDateTime::~QDateTime((QDateTime *)aQStack_68);
      QDebug::~QDebug((QDebug *)aQStack_6c);
      if (*(ChargeWidget **)(this + 0x6e0) == (ChargeWidget *)0x0) {
        return;
      }
      ChargeWidget::setSocValue(*(ChargeWidget **)(this + 0x6e0),param_1);
      return;
    }
    local_48 = 0x312;
    local_44 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_40 = "virtual void DashTheme01::updateViewEleLevel(int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_70,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_68,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_64);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_64);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x312);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateViewEleLevel");
    QString::QString(aQStack_60,"===|updateViewEleLevel DASH_OPEN: %1");
    QString::arg((QString *)local_5c,aQStack_60,uVar4,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_5c);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)local_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QString::~QString(aQStack_68);
    QDateTime::~QDateTime((QDateTime *)aQStack_6c);
    QDebug::~QDebug((QDebug *)aQStack_70);
    if (uVar4 != 0) {
      local_5c[0] = (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
      local_54 = extraout_s2;
      local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
      local_44 = (char *)extraout_s2_00;
      DrawSOCBackground::updateSOCBackground
                ((double)(extraout_s2 + 7.0),(double)(extraout_s2_00 + 12.0));
      QGraphicsItem::setX(325.0);
      fVar5 = 344.0;
      goto LAB_000cb89a;
    }
    local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    local_44 = (char *)extraout_s2_01;
  }
  DrawSOCBackground::updateSOCBackground(0.0,(double)((float)local_44 + 12.0));
  fVar5 = 325.0;
LAB_000cb89a:
  QGraphicsItem::setX(fVar5);
  BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
  return;
}
