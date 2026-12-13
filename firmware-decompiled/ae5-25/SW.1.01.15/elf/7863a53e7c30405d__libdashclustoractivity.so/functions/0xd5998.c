// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_weather_festival 的调用。
// 名称：slots_FestivalEggsTime
// 地址：0xd5998
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::slots_FestivalEggsTime() */

void __thiscall platformtheme::slots_FestivalEggsTime(platformtheme *this)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  QDebug *pQVar4;
  int iVar5;
  uint uVar6;
  QDebug aQStack_54 [4];
  code *local_50;
  int iStack_4c;
  code *local_48;
  int local_44;
  byte local_3d;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_weather_festival();
  bVar1 = local_3d;
  QDateTime::currentDateTime();
  uVar6 = (uint)(bVar1 >> 3);
  uVar3 = QDateTime::toTime_t();
  QDateTime::~QDateTime((QDateTime *)&local_34);
  if (0x7080 < uVar3) {
    uVar3 = uVar3 - 0x7080;
  }
  if ((((local_38 - 1 < 0xf48494ff) && ((local_3d & 0xf8) != 0)) && (uVar6 < 0x12)) &&
     (local_38 < uVar3 + 0x13c680)) {
    property_Stack_add(this,uVar6,local_38);
    QTimer::stop();
    *(undefined4 *)(this + 0x5d4) = 0;
    uVar2 = MCUCOMModule::getInstance();
    MCUCOMModule::mcucom_set_system_send(uVar2);
  }
  else {
    iVar5 = *(int *)(this + 0x5d4);
    if (iVar5 < 3) {
      if (iVar5 == 0) {
        local_50 = QTimer::timeout;
        local_48 = slots_FestivalEggsTime;
        iStack_4c = iVar5;
        local_44 = iVar5;
        QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
                  ((QDateTime *)&local_34,this + 0x488,QTimer::timeout,0,this,slots_FestivalEggsTime
                   ,0,0x80);
        QMetaObject::Connection::~Connection((QDateTime *)&local_34);
        QTimer::start((int)(this + 0x488));
      }
      iVar5 = *(int *)(this + 0x5d4) + 1;
    }
    else {
      QTimer::stop();
      iVar5 = 0;
    }
    *(int *)(this + 0x5d4) = iVar5;
  }
  local_34 = 1;
  uStack_30 = 0x5f4;
  local_2c = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_28 = "void platformtheme::slots_FestivalEggsTime()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_54,"slots_FestivalEggsTime");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar6);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,local_38);
  QDebug::operator<<(pQVar4,uVar3);
  QDebug::~QDebug(aQStack_54);
  return;
}
