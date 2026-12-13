// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：ecModuleInit
// 地址：0x178d4
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::ecModuleInit() */

void __thiscall OTAModule::ecModuleInit(OTAModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  QDebug aQStack_48 [4];
  int *local_44 [2];
  int *local_3c [2];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_44[0] + 0x30);
  QString::QString((QString *)&local_34,"easyconnect");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)local_3c,local_44[0],(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  if (local_3c[0] != (int *)0x0) {
    local_34 = 1;
    uStack_30 = 0x69;
    local_2c = "otamodule.cpp";
    local_28 = "void OTAModule::ecModuleInit()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
    QDebug::operator<<(pQVar1,"===|ecModuleInit");
    QDebug::~QDebug(aQStack_48);
    uVar2 = (**(code **)(*local_3c[0] + 0x40))();
    QObject::connect(aCStack_54,this,"2signal_stopMirror()",uVar2,"1hideScreen()",0);
    QMetaObject::Connection::~Connection(aCStack_54);
    QObject::connect(aCStack_50,this,"2signal_exitEcActivity(int)",uVar2,
                     "2ecActivieStateChanged(int)",0);
    QMetaObject::Connection::~Connection(aCStack_50);
    QObject::connect(aCStack_4c,this,"2signal_showScreen()",uVar2,"1showScreen()",0);
    QMetaObject::Connection::~Connection(aCStack_4c);
    QObject::connect(aQStack_48,this,"2signal_setOtaState(int)",uVar2,"1setOtaState(int)",0);
    QMetaObject::Connection::~Connection((Connection *)aQStack_48);
    QObject::connect((QString *)&local_34,uVar2,"2ecPhoneControlMirrorSigal(bool)",this,
                     "1slot_ecPhoneControlMirrorSigal(bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
