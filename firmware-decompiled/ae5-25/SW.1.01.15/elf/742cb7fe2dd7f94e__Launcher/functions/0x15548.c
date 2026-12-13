// 功能：功能未能确认；可见对 QVariant::QVariant、QString::QString 的调用。
// 名称：exeLanguage
// 地址：0x15548
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SysConfig::exeLanguage() */

void SysConfig::exeLanguage(void)

{
  QDebug *pQVar1;
  QString aQStack_54 [4];
  QString aQStack_50 [16];
  QVariant aQStack_40 [20];
  QString aQStack_2c [4];
  QDebug aQStack_28 [4];
  QMessageLogger aQStack_24 [24];

  QVariant::QVariant(aQStack_40,(QString *)(undefined *)0x4217fc10);
  QString::QString(aQStack_2c);
  DataSaveControl::readSettingData
            (aQStack_50,(QVariant *)(undefined *)0x4217fb24,(QString *)aQStack_40);
  QVariant::toString();
  QVariant::~QVariant((QVariant *)aQStack_50);
  QString::~QString(aQStack_2c);
  QVariant::~QVariant(aQStack_40);
  QMessageLogger::QMessageLogger(aQStack_24,"sysconfig.cpp",0x25,"void SysConfig::exeLanguage()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Sysconfig]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"read language:");
  QDebug::operator<<(pQVar1,aQStack_54);
  QDebug::~QDebug(aQStack_28);
  SysLanguage::exeLanguage(aQStack_54);
  QString::~QString(aQStack_54);
  return;
}
