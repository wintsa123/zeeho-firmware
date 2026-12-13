// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：StartOTA
// 地址：0x15be64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::StartOTA() */

void __thiscall WifiConnect::StartOTA(WifiConnect *this)

{
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_60 [4];
  int *local_5c [2];
  QSharedPointer<spappframework::Module> aQStack_54 [8];
  int local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_5c[0] + 0x30);
  QString::QString((QString *)&local_3c,"ota");
  (*pcVar2)(aQStack_54,local_5c[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_4c);
  if (local_4c[0] != 0) {
    OTAModulePlugin::getOTAModule();
    if (local_44[0] == 0) {
      local_38 = 0x2ae;
      local_3c = 1;
      local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_30 = "void WifiConnect::StartOTA()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_60,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|OTAModule null........");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StartOTA");
      QDebug::operator<<(pQVar1,0x2ae);
    }
    else {
      OTAModule::startOTA();
      local_38 = 0x2ac;
      local_3c = 1;
      local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_30 = "void WifiConnect::StartOTA()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_60,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|StartOTA start");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"StartOTA");
      QDebug::operator<<(pQVar1,0x2ac);
    }
    QDebug::~QDebug(aQStack_60);
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_44);
  }
  *(undefined4 *)(this + 0x114) = 1;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  QTimer::start((int)(this + 0x120));
  QTimer::start((int)(this + 0x138));
  QWidget::update();
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_4c);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_54);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_5c);
  return;
}
