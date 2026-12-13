// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：ConnectOTA
// 地址：0x15b898
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::ConnectOTA() */

undefined4 __thiscall WifiConnect::ConnectOTA(WifiConnect *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  int *local_84 [2];
  int *local_7c [2];
  int local_74 [2];
  int local_6c [2];
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 uStack_58;
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_84[0] + 0x30);
  QString::QString((QString *)&local_3c,"ota");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)local_7c,local_84[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_74);
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QString *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Construct,
             0x20,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  if (local_74[0] != 0) {
    OTAModulePlugin::getOTAModule();
    if (local_6c[0] != 0) {
      local_3c = (code *)0x1;
      uStack_38 = 0x295;
      local_34 = "../Menu/MenuSet/connection/wificonnect.cpp";
      local_30 = "bool WifiConnect::ConnectOTA()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_44,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"WifiConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|InitOTAService");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectOTA");
      QDebug::operator<<(pQVar1,0x295);
      QDebug::~QDebug((QDebug *)&local_44);
      uVar2 = (**(code **)(*local_7c[0] + 0x40))();
      QObject::connect(auStack_98,uVar2,"2updateInfo(string)",this,"1slot_updateInfo(string)",0x80);
      QMetaObject::Connection::~Connection(auStack_98);
      QObject::connect(auStack_94,uVar2,"2updateVersion(string)",this,"1slot_Version(string)",0x80);
      QMetaObject::Connection::~Connection(auStack_94);
      local_64 = QTimer::timeout;
      local_60 = 0;
      local_5c = slot_otaTimerFunc;
      uStack_58 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiConnect::*)()>
                (auStack_90,this + 0x120,QTimer::timeout,0,this,slot_otaTimerFunc,0,0x80);
      QMetaObject::Connection::~Connection(auStack_90);
      local_54 = QTimer::timeout;
      local_50 = 0;
      local_4c = slot_otaRotate;
      uStack_48 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiConnect::*)()>
                (auStack_8c,this + 0x138,QTimer::timeout,0,this,slot_otaRotate,0,0x80);
      QMetaObject::Connection::~Connection(auStack_8c);
      local_44 = QTimer::timeout;
      local_40 = 0;
      local_3c = slot_otaSkipPage;
      uStack_38 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiConnect::*)()>
                (auStack_88,this + 0x150,QTimer::timeout,0,this,slot_otaSkipPage,0,0x80);
      QMetaObject::Connection::~Connection(auStack_88);
      this[0x1b2] = (WifiConnect)0x1;
    }
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_6c);
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_74);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_7c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_84);
  return 1;
}
