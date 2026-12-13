// 功能：logctrl：创建 Dialog。
// 名称：createDialog
// 地址：0x32720
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::createDialog() */

void __thiscall logctrl::createDialog(logctrl *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  WifiControl::getInstance();
  iVar1 = WifiControl::getCurrentWifiState();
  if (iVar1 != 7) {
    return;
  }
  local_24 = 1;
  uStack_20 = 0xdf;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "void logctrl::createDialog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
  QDebug::operator<<(pQVar2,"wifi is connected");
  QDebug::~QDebug(aQStack_28);
  if (this[0x24] == (logctrl)0x0) {
    QString::QString((QString *)&local_24,"upload by ota key, without cause");
    saveReadmeFileInfo(this,(QString *)&local_24);
    QString::~QString((QString *)&local_24);
  }
  iVar1 = getconfigWordIsOverseas(this);
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0xe4;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "void logctrl::createDialog()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    QDebug::operator<<(pQVar2,"jarvif isOverseas");
    QDebug::~QDebug(aQStack_28);
    iVar1 = OTAControl::getInstance();
    *(int *)(this + 0x28) = iVar1;
    if (iVar1 == 0) {
      local_24 = 1;
      uStack_20 = 0xe8;
      local_1c = "logctrl/logctrl.cpp";
      local_18 = "void logctrl::createDialog()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
      QDebug::operator<<(pQVar2,"logctrl OTActl is NULL,exit");
LAB_000328a4:
      QDebug::~QDebug(aQStack_28);
      return;
    }
    iVar1 = OTAControl::checkDeviceRegister();
    if (iVar1 == 0) {
      OTAControl::registerDev();
    }
    iVar1 = OTAControl::checkDeviceRegister();
    if (iVar1 != 0) {
      iVar1 = getRemoteServerHost((demo_info_t *)this);
      if (iVar1 != 0) {
        local_24 = 1;
        uStack_20 = 0xf2;
        local_1c = "logctrl/logctrl.cpp";
        local_18 = "void logctrl::createDialog()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf2);
        QDebug::operator<<(pQVar2,"getRemoteServerHost failed,exit");
        goto LAB_000328a4;
      }
      uVar3 = find_remote_server_index(this,*(char **)(this + 0x1c));
      local_24 = 1;
      uStack_20 = 0xf7;
      local_1c = "logctrl/logctrl.cpp";
      local_18 = "void logctrl::createDialog()";
      local_14 = "default";
      *(undefined4 *)(this + 0x2c) = uVar3;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getRemoteServerHost success");
      QDebug::operator<<(pQVar2,*(int *)(this + 0x2c));
      QDebug::~QDebug(aQStack_28);
    }
  }
  uploadLog(this);
  return;
}
