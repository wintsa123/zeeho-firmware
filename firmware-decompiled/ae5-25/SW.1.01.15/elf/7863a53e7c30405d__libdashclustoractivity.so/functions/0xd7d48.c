// 功能：功能未能确认；可见对 QWidget::isVisible、QMessageLogger::debug 的调用。
// 名称：slot_delayUpdateGear
// 地址：0xd7d48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slot_delayUpdateGear() */

void __thiscall platformtheme::slot_delayUpdateGear(platformtheme *this)

{
  undefined1 uVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QDateTime *this_00;
  QDebug *pQVar5;
  uint uVar6;
  undefined4 uVar7;
  BaseWidget *this_01;
  QDebug aQStack_70 [4];
  QDateTime aQStack_6c [4];
  QDebug aQStack_68 [4];
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [12];
  byte local_48;
  uint local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  if (*(int *)(this + 0xb4) == 0) {
    return;
  }
  if (*(int *)(this + 0xbc) == 0) {
    return;
  }
  if (*(int *)(this + 0xc4) == 0) {
    return;
  }
  (**(code **)(*(int *)this + 0x4a0))();
  iVar2 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (((iVar2 != 0) || (iVar2 = QWidget::isVisible((QWidget *)this), iVar2 == 0)) ||
     (this[0x16c] != (platformtheme)0x0)) {
    if (DAT_02136679 == (platformtheme)0x0) {
      local_44 = 1;
      local_40 = 0x4a9;
      local_3c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_38 = "void platformtheme::slot_delayUpdateGear()";
      local_34 = "default";
      QMessageLogger::debug();
      QString::QString(aQStack_60,"===|timerSence: %1, %2, %3");
      uVar4 = (**(code **)(*(int *)this + 0x4a4))(this);
      QString::arg(aQStack_5c,aQStack_60,uVar4,0,10,0x20);
      uVar4 = QWidget::isVisible((QWidget *)this);
      QString::arg(aQStack_58,aQStack_5c,uVar4,0,10,0x20);
      QString::arg(aQStack_54,aQStack_58,this[0x16c],0,10,0x20);
      QDebug::operator<<(aQStack_64,aQStack_54);
      QString::~QString(aQStack_54);
      QString::~QString(aQStack_58);
      QString::~QString(aQStack_5c);
      QString::~QString(aQStack_60);
      QDebug::~QDebug(aQStack_64);
      DAT_02136679 = (platformtheme)0x1;
    }
    QTimer::start((int)(this + 0x2dc));
    return;
  }
  this_01 = *(BaseWidget **)(*(int *)(this + 4) + 8);
  DAT_02136679 = this[0x16c];
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info1();
  BaseWidget::update_speed_data(this_01,local_44);
  BaseWidget::refresh_speed(*(BaseWidget **)(*(int *)(this + 4) + 8));
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_indicator_lamp();
  if ((local_48 & 0xc) == 4) {
    iVar2 = getHGearSta(this,true);
    if (iVar2 == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 2;
    }
    *(undefined4 *)(this + 0x584) = uVar4;
    Animation_Setinit(this,1);
    local_44 = 1;
    local_40 = 0x4b9;
    local_3c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_38 = "void platformtheme::slot_delayUpdateGear()";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_68,"[ChargeWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_60,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_5c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_5c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x4b9);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_delayUpdateGear");
    QString::QString(aQStack_58,&DAT_0018c96e);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    this_00 = (QDateTime *)aQStack_64;
    pQVar3 = aQStack_68;
LAB_000d7f92:
    QDateTime::~QDateTime(this_00);
    QDebug::~QDebug(pQVar3);
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    uVar6 = local_40 & 0xff;
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    uVar1 = local_40._1_1_;
    local_44 = 1;
    local_40 = 0x4bf;
    local_3c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_38 = "void platformtheme::slot_delayUpdateGear()";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_70,"[ChargeWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)aQStack_68,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)aQStack_64);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)aQStack_64);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x4bf);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_delayUpdateGear");
    QString::QString(aQStack_60,&DAT_0018c982);
    QString::arg(aQStack_5c,aQStack_60,uVar6,0,10,0x20);
    QString::arg(aQStack_58,aQStack_5c,uVar1,0,10,0x20);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString((QString *)aQStack_64);
    pQVar3 = (QDebug *)aQStack_6c;
    QString::~QString((QString *)aQStack_68);
    QDateTime::~QDateTime((QDateTime *)pQVar3);
    QDebug::~QDebug(aQStack_70);
    if (uVar6 == 1) {
      uVar4 = 2;
    }
    else {
      if (uVar6 != 3) {
        Animation_Setinit(this,2);
        local_44 = 1;
        local_40 = 0x4d9;
        local_3c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_38 = "void platformtheme::slot_delayUpdateGear()";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar3,"[ChargeWidget]");
        this_00 = (QDateTime *)aQStack_68;
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_64,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_60);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_60);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x4d9);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"slot_delayUpdateGear");
        QString::QString(aQStack_5c,"===|error gear: %1");
        QString::arg(aQStack_58,aQStack_5c,uVar6,0,10,0x20);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_58);
        QDebug::operator<<(pQVar5,endl);
        QString::~QString(aQStack_58);
        QString::~QString(aQStack_5c);
        QString::~QString(aQStack_60);
        QString::~QString((QString *)aQStack_64);
        goto LAB_000d7f92;
      }
      iVar2 = ConfigWord::GetInstance();
      if ((int)((uint)*(byte *)(iVar2 + 0x12) << 0x1d) < 0) {
        MCUCOMModule::GetInstance();
        MCUCOMModule::mcucom_get_pilotlight_and_pop();
        if ((local_44 & 0x30) == 0x10) {
          iVar2 = getHGearSta(this,true);
          if (iVar2 == 0) {
            uVar4 = 4;
          }
          else {
            uVar4 = 5;
          }
          *(undefined4 *)(this + 0x584) = uVar4;
          uVar4 = 3;
          goto LAB_000d80e2;
        }
      }
      iVar2 = getHGearSta(this,true);
      uVar4 = 1;
      if (iVar2 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      *(undefined4 *)(this + 0x584) = uVar7;
    }
LAB_000d80e2:
    Animation_Setinit(this,uVar4);
  }
  return;
}
