// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：slots_init_ate
// 地址：0x68d20
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_init_ate() */

void __thiscall BaseWidget::slots_init_ate(BaseWidget *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  QString aQStack_68 [4];
  QDebug aQStack_64 [4];
  QDateTime aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  int *local_54;
  int local_50;
  QString aQStack_4c [4];
  int local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x314;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_init_ate()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x314);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_init_ate");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)local_44);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime((QDateTime *)&local_54);
  QDebug::~QDebug(aQStack_58);
  spappframework::ModuleManager::self();
  pcVar4 = *(code **)(*local_54 + 0x30);
  QString::QString((QString *)&local_3c,"dashclustor");
  (*pcVar4)(aQStack_4c,local_54,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<DashClustorPlugin,spappframework::Module>((QSharedPointer *)local_44);
  if (local_44[0] != 0) {
    DashClustorPlugin::getDashClustorModule();
    uVar2 = *(undefined4 *)(this + 0x88);
    *(undefined4 *)(this + 0x88) = local_38;
    uVar3 = *(undefined4 *)(this + 0x84);
    *(undefined4 *)(this + 0x84) = local_3c;
    local_3c = uVar3;
    local_38 = uVar2;
    QSharedPointer<DashClustorModule>::~QSharedPointer
              ((QSharedPointer<DashClustorModule> *)&local_3c);
    if (*(int *)(this + 0x84) != 0) {
      QTimer::stop();
      QObject::connect(aQStack_58,*(undefined4 *)(this + 0x84),"2m_signal_ateTestColor(bool, int)",
                       this,"1ate_logic_test(bool, int)",0);
      QMetaObject::Connection::~Connection((Connection *)aQStack_58);
      local_3c = 1;
      local_38 = 799;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::slots_init_ate()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)aQStack_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,799);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_init_ate");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect-Succeed!");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)aQStack_58);
      QString::~QString(aQStack_5c);
      QDateTime::~QDateTime(aQStack_60);
      QDebug::~QDebug(aQStack_64);
      DashClustorModule::dashclustorModule_getBtDeviceVersion();
      local_3c = 1;
      local_38 = 0x321;
      local_34 = "../../../baseview/basewidget.cpp";
      local_30 = "void BaseWidget::slots_init_ate()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_5c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)aQStack_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_58);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x321);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_init_ate");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BT450Version:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_68);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)aQStack_58);
      QString::~QString(aQStack_5c);
      QDateTime::~QDateTime(aQStack_60);
      QDebug::~QDebug(aQStack_64);
      DashClustorModule::dashclustorModule_getBtDeviceAddr();
      DashClustorModule::dashclustorModule_getBtDeviceInfo960();
      QString::~QString(aQStack_68);
    }
  }
  QSharedPointer<DashClustorPlugin>::~QSharedPointer((QSharedPointer<DashClustorPlugin> *)local_44);
  if (local_48 != 0) {
    FUN_0006656c();
  }
  if (local_50 != 0) {
    FUN_0006656c();
  }
  return;
}
