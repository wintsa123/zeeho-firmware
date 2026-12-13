// 功能：功能未能确认；可见对 QString::compare_helper、QMessageLogger::debug 的调用。
// 名称：slot_MoudleConnect
// 地址：0x15bdb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slot_MoudleConnect(QString, spappframework::ModuleManager::ModuleState) */

void __thiscall WifiConnect::slot_MoudleConnect(WifiConnect *this,int *param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = *param_2;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"ota",0xffffffff,1);
  if ((iVar1 == 0) && (param_3 == 2)) {
    local_28 = 0x286;
    local_2c = 1;
    local_24 = "../Menu/MenuSet/connection/wificonnect.cpp";
    local_20 =
    "void WifiConnect::slot_MoudleConnect(QString, spappframework::ModuleManager::ModuleState)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MoudleConnect MODULE_OTA Ready!");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MoudleConnect");
    QDebug::operator<<(pQVar2,0x286);
    QDebug::~QDebug(aQStack_30);
    ConnectOTA(this);
  }
  return;
}
