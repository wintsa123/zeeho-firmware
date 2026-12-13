// 功能：功能未能确认；可见对 QVariant::QVariant、QString::QString 的调用。
// 名称：exeLayout
// 地址：0x15690
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SysConfig::exeLayout() */

void SysConfig::exeLayout(void)

{
  QDebug *pQVar1;
  QString aQStack_50 [16];
  QVariant aQStack_40 [16];
  QString aQStack_30 [4];
  QDebug aQStack_2c [4];
  QMessageLogger aQStack_28 [23];
  bool local_11;

  QVariant::QVariant(aQStack_40,false);
  QString::QString(aQStack_30);
  DataSaveControl::readSettingData
            (aQStack_50,(QVariant *)(undefined *)0x4217fbd8,(QString *)aQStack_40);
  local_11 = (bool)QVariant::toBool();
  QVariant::~QVariant((QVariant *)aQStack_50);
  QString::~QString(aQStack_30);
  QVariant::~QVariant(aQStack_40);
  QMessageLogger::QMessageLogger(aQStack_28,"sysconfig.cpp",0x2d,"void SysConfig::exeLayout()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Sysconfig]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"read right mode:");
  QDebug::operator<<(pQVar1,local_11);
  QDebug::~QDebug(aQStack_2c);
  spappframework::UIManager::setRightDrive(local_11,true);
  return;
}
