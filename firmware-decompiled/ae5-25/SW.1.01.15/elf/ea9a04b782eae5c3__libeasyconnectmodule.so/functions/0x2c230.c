// 功能：EasyConnectModuleImpl：设置 VideoSrc。
// 名称：setVideoSrc
// 地址：0x2c230
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::setVideoSrc() */

void __thiscall EasyConnectModuleImpl::setVideoSrc(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x18;
  local_24[5] = '\x01';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::setVideoSrc()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setVideoSrc");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1e8);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0xc) == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0xd;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_18 = "void EasyConnectModuleImpl::setVideoSrc()";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,"[QT][EasyConnectModule]EasyConnectModuleImpl dispCtrl is Null.\n");
  }
  else {
    DisplayControl::startMainDisplay(*(int *)(this + 0xc),2);
    DisplayControl::setOverscanMode(*(uint *)(this + 0xc));
    local_24[0] = '\0';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '8';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = (char *)0x3ff;
    local_18 = (char *)0x21f;
    DisplayControl::setDisplayRect(*(QRect **)(this + 0xc));
  }
  return;
}
