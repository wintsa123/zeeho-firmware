// 功能：手机 App OTA 启动槽：记录日志并输出 m_otaState 字段状态，处理升级开始事件。
// 名称：slot_startPhoneAppOta
// 地址：0x160970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_startPhoneAppOta(int) */

void __thiscall Upgrade::slot_startPhoneAppOta(Upgrade *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x184;
  local_24 = "../Menu/Upgrade/upgrade.cpp";
  local_20 = "void Upgrade::slot_startPhoneAppOta(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
  QDebug::operator<<(pQVar1,0x184);
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 1) {
    local_28 = 0x187;
    this[0xcc] = (Upgrade)0x1;
    local_24 = "../Menu/Upgrade/upgrade.cpp";
    local_20 = "void Upgrade::slot_startPhoneAppOta(int)";
    local_1c = "default";
    local_2c = param_1;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_otaState=");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xcc]);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_startPhoneAppOta");
    QDebug::operator<<(pQVar1,0x187);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
