// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_weather_festival 的调用。
// 名称：slots_FestivalEggsTime
// 地址：0x147250
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slots_FestivalEggsTime() */

void __thiscall CustomFunction::slots_FestivalEggsTime(CustomFunction *this)

{
  byte bVar1;
  uint uVar2;
  QDebug *pQVar3;
  uint uVar4;
  QDebug aQStack_64 [4];
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 uStack_54;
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
  uVar4 = (uint)(bVar1 >> 3);
  uVar2 = QDateTime::toTime_t();
  QDateTime::~QDateTime((QDateTime *)&local_34);
  if (0x7080 < uVar2) {
    uVar2 = uVar2 - 0x7080;
  }
  if ((((local_38 - 1 < 0xf48494ff) && ((local_3d & 0xf8) != 0)) && (uVar4 < 0x12)) &&
     (local_38 < uVar2 + 0x13c680)) {
    property_Stack_add(this,uVar4,local_38);
    QTimer::stop();
    DAT_02136ad8 = 0;
    local_60 = QTimer::timeout;
    uStack_5c = 0;
    local_58 = slots_FestivalEggsDelete;
    uStack_54 = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(CustomFunction::*)()>
              ((QDateTime *)&local_34,this + 0x94,QTimer::timeout,0,this,slots_FestivalEggsDelete,0,
               0x80);
    QMetaObject::Connection::~Connection((QDateTime *)&local_34);
    QTimer::start((int)(this + 0x94));
  }
  else if (DAT_02136ad8 < 3) {
    if (DAT_02136ad8 == 0) {
      local_50 = QTimer::timeout;
      iStack_4c = DAT_02136ad8;
      local_48 = slots_FestivalEggsTime;
      local_44 = DAT_02136ad8;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(CustomFunction::*)()>
                ((QDateTime *)&local_34,this + 100,QTimer::timeout,0,this,slots_FestivalEggsTime,0,
                 0x80);
      QMetaObject::Connection::~Connection((QDateTime *)&local_34);
      QTimer::start((int)(this + 100));
    }
    DAT_02136ad8 = DAT_02136ad8 + 1;
  }
  else {
    QTimer::stop();
    DAT_02136ad8 = 0;
  }
  local_34 = 1;
  uStack_30 = 0x168;
  local_2c = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_28 = "void CustomFunction::slots_FestivalEggsTime()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"slots_FestivalEggsTime");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar4);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_38);
  QDebug::operator<<(pQVar3,uVar2);
  QDebug::~QDebug(aQStack_64);
  return;
}
