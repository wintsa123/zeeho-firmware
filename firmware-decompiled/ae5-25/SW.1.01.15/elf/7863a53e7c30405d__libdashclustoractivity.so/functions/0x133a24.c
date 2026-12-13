// 功能：功能未能确认；可见对 QMessageLogger::debug、MCUCOMModule::mcucom_get_sysState 的调用。
// 名称：slots_update_timeunix
// 地址：0x133a24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::slots_update_timeunix(int) */

void StatusDataInfo::slots_update_timeunix(int param_1)

{
  uint uVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  bool bVar5;
  QDebug aQStack_44 [8];
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (MCUCOMModule::m_Instance == 0) {
    local_38 = 1;
    uStack_34 = 0x5b7;
    local_30 = "../../module/mcucommodule/mcucommodule.h";
    local_2c = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  MCUCOMModule::mcucom_get_sysState();
  QDateTime::currentDateTime();
  uVar1 = QDateTime::toTime_t();
  QDateTime::~QDateTime((QDateTime *)&local_38);
  local_38 = 1;
  uStack_34 = 0x3e;
  local_30 = "../Menu/ZeehoSet/StatusDataInfo.cpp";
  if (0x7080 < uVar1) {
    uVar1 = uVar1 - 0x7080;
  }
  local_2c = "void StatusDataInfo::slots_update_timeunix(int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"StatusDataInfo::slots_update_timeunix");
  QTextStream::operator<<(*(QTextStream **)pQVar2,local_3c);
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  QTextStream::operator<<(*(QTextStream **)pQVar2,uVar1);
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_44);
  QDateTime::fromMSecsSinceEpoch(CONCAT44(extraout_r1,aQStack_44));
  QDateTime::date();
  QDateTime::~QDateTime((QDateTime *)aQStack_44);
  uVar3 = QDate::year();
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  uVar3 = QDate::month();
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  uVar3 = QDate::day();
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  if ((local_3c == 0) || (uVar1 < local_3c)) {
    bVar5 = local_3c != 0;
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  else {
    bVar5 = true;
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  *(bool *)(param_1 + 0xba) = bVar5;
  iVar4 = MenuPicInfo::GetInstance((QWidget *)0x0);
  *(undefined1 *)(iVar4 + 0x25) = *(undefined1 *)(param_1 + 0xba);
  checkStatusUpdate((StatusDataInfo *)param_1);
  return;
}
