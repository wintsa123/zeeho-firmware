// 功能：功能未能确认；可见对 QMessageLogger::QMessageLogger、QMessageLogger::debug 的调用。
// 名称：start
// 地址：0x15184
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* MainStart::start() */

void MainStart::start(void)

{
  QDebug *pQVar1;
  SystemStartup *this;
  SysConfig aSStack_48 [4];
  QDebug aQStack_44 [4];
  QMessageLogger aQStack_40 [20];
  QSharedPointer<spappframework::ImplicitRuleManager> aQStack_2c [8];
  QSharedPointer<spappframework::ModuleManager> aQStack_24 [8];
  QSharedPointer<spappframework::ActivityManager> aQStack_1c [8];
  SystemStartup *local_14;

  QMessageLogger::QMessageLogger(aQStack_40,"mainstart.cpp",0x1b,"void MainStart::start()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Mainstart]");
  QDebug::operator<<(pQVar1,"start");
  QDebug::~QDebug(aQStack_44);
  SysConfig::SysConfig(aSStack_48);
  SysConfig::exeDisConfig();
  spappframework::ImplicitRuleManager::self();
  QSharedPointer<spappframework::ImplicitRuleManager>::~QSharedPointer(aQStack_2c);
  spappframework::ModuleManager::self();
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer(aQStack_24);
  spappframework::ActivityManager::self();
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer(aQStack_1c);
  this = operator_new(0xc);
  SystemStartup::SystemStartup(this,(QObject *)0x0);
  local_14 = this;
  SystemStartup::bgStart(this);
  SysConfig::~SysConfig(aSStack_48);
  return;
}
