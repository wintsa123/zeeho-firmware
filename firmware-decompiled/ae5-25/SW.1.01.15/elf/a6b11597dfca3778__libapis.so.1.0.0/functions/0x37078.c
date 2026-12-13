// 功能：OTAControl：启动 OTA。
// 名称：startOTA
// 地址：0x37078
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::startOTA() */

undefined4 __thiscall OTAControl::startOTA(OTAControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x5f9;
  local_1c = "otactrl/otacontrol.cpp";
  local_18 = "int OTAControl::startOTA()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"startOTA mNumUser=");
  QDebug::operator<<(pQVar1,*(int *)(this + 0x20));
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x20) == 0) {
    *(undefined4 *)(this + 0x20) = 1;
    this[0x29] = (OTAControl)0x1;
    QThread::start(this,7);
  }
  return 0;
}
