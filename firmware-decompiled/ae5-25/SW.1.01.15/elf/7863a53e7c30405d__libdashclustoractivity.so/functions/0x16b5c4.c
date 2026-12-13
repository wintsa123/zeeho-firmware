// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_PowerONandOFFStatus 的调用。
// 名称：viewShowChargingLight
// 地址：0x16b5c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::viewShowChargingLight() */

void __thiscall DashTheme04::viewShowChargingLight(DashTheme04 *this)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 extraout_s1;
  float extraout_s2;
  char *extraout_s2_00;
  char *extraout_s3;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  undefined4 local_54 [2];
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  MCUCOMModule::GetInstance();
  iVar2 = MCUCOMModule::mcucom_get_PowerONandOFFStatus();
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_indicator_lamp();
  uVar1 = (uint)local_3c & 0x3f;
  local_44 = 1;
  local_40 = 0x1d1;
  local_3c = "../Menu/Theme/DashTheme04.cpp";
  local_38 = "virtual void DashTheme04::viewShowChargingLight()";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)local_54);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_54);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d1);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"viewShowChargingLight");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"===|DashTheme04::viewShowChargingLight");
  QDebug::operator<<(pQVar3,endl);
  QString::~QString((QString *)local_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if (iVar2 == 0) {
    local_44 = 1;
    local_40 = 0x1d4;
    local_3c = "../Menu/Theme/DashTheme04.cpp";
    local_38 = "virtual void DashTheme04::viewShowChargingLight()";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_54);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_54);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"viewShowChargingLight");
    pQVar3 = (QDebug *)
             QDebug::operator<<(pQVar3,"===|DashTheme04::viewShowChargingLight !powerState");
    QDebug::operator<<(pQVar3,endl);
    QString::~QString((QString *)local_54);
    QString::~QString(aQStack_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    local_44 = 1;
    if (uVar1 >> 4 == 0) {
      local_40 = 0x1d6;
      local_3c = "../Menu/Theme/DashTheme04.cpp";
      local_38 = "virtual void DashTheme04::viewShowChargingLight()";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_54);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_54);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d6);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"viewShowChargingLight");
      pQVar3 = (QDebug *)
               QDebug::operator<<(pQVar3,
                                  "===|DashTheme04::viewShowChargingLight chargeState == NOT_CHARGE"
                                 );
      QDebug::operator<<(pQVar3,endl);
      QString::~QString((QString *)local_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime(aQStack_5c);
      QDebug::~QDebug(aQStack_60);
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
    }
    else {
      local_40 = 0x1d9;
      local_3c = "../Menu/Theme/DashTheme04.cpp";
      local_38 = "virtual void DashTheme04::viewShowChargingLight()";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_60,"[Widget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)local_54);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)local_54);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1d9);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"viewShowChargingLight");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"===|DashTheme04::viewShowChargingLight else");
      QDebug::operator<<(pQVar3,endl);
      QString::~QString((QString *)local_54);
      QString::~QString(aQStack_58);
      QDateTime::~QDateTime(aQStack_5c);
      QDebug::~QDebug(aQStack_60);
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
      local_54[0] = (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
      local_4c = extraout_s2;
      local_44 = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
      local_40 = extraout_s1;
      local_3c = extraout_s2_00;
      local_38 = extraout_s3;
      DrawSOCBackground::updateSOCBackground
                ((double)(extraout_s2 + 7.0),(double)((float)extraout_s2_00 + 12.0));
      QGraphicsItem::setX(325.0);
      QGraphicsItem::setX(344.0);
    }
    BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
  }
  BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
  return;
}
