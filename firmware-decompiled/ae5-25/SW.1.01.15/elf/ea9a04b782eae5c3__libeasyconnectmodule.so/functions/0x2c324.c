// 功能：EasyConnectModuleImpl::unsetVideoSrc：记录日志；显示控制器（this+0xc）为空时告警，否则调用 DisplayControl::startMainDisplay(ctrl,6) 并把主屏视频恢复为黑屏。
// 名称：unsetVideoSrc
// 地址：0x2c324
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::unsetVideoSrc() */

void __thiscall EasyConnectModuleImpl::unsetVideoSrc(EasyConnectModuleImpl *this)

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
  local_24[4] = -8;
  local_24[5] = '\x01';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::unsetVideoSrc()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unsetVideoSrc");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1f8);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  if (*(int *)(this + 0xc) == 0) {
    local_24[4] = -1;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_18 = "void EasyConnectModuleImpl::unsetVideoSrc()";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,"[QT][EasyConnectModule]EasyConnectModuleImpl dispCtrl is Null.\n");
  }
  else {
    local_24[4] = -6;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_18 = "void EasyConnectModuleImpl::unsetVideoSrc()";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,
               "[QT][EasyConnectModule]EasyConnectModuleImpl unset CarDisplay video source to display\n"
              );
    DisplayControl::startMainDisplay(*(undefined4 *)(this + 0xc),6);
    DisplayControl::setMainDisplayVideoBlack();
  }
  return;
}
