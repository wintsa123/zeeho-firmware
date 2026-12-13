// 功能：WifiControlPrivate：初始化 AccessoryName。
// 名称：initAccessoryName
// 地址：0x51938
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::initAccessoryName() */

void __thiscall WifiControlPrivate::initAccessoryName(WifiControlPrivate *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  PlatformControl aPStack_3c [4];
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  AutoPrint::AutoPrint(aAStack_34,"[wificontrolP]","initAccessoryName");
  QByteArray::clear();
  PlatformControl::getInstance();
  PlatformControl::getPlatformMacName(aPStack_3c);
  local_2c = 1;
  uStack_28 = 0x4f;
  local_24 = "wifictrl/wificontrol_p.cpp";
  local_20 = "void WifiControlPrivate::initAccessoryName()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrolP]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Wifi local name:");
  QDebug::operator<<(pQVar1,(QString *)aPStack_3c);
  QDebug::~QDebug(aQStack_38);
  QString::toLatin1_helper((QString *)&local_2c);
  uVar2 = *(undefined4 *)(this + 0x50);
  *(undefined4 *)(this + 0x50) = local_2c;
  local_2c = uVar2;
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  QString::~QString((QString *)aPStack_3c);
  AutoPrint::~AutoPrint(aAStack_34);
  return;
}
