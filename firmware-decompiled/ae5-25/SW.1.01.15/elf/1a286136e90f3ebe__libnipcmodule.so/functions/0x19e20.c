// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::QDebug 的调用。
// 名称：ipc_init
// 地址：0x19e20
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_init() */

void __thiscall IpcModule::ipc_init(IpcModule *this)

{
  int *piVar1;
  QString *pQVar2;
  QDebug *pQVar3;
  Api_VeData *this_00;
  QObject *pQVar4;
  int iVar5;
  QTimer *this_01;
  code *pcVar6;
  QDebug aQStack_64 [4];
  undefined4 local_60;
  QDebug aQStack_5c [4];
  QDebug aQStack_58 [4];
  int *local_54 [2];
  QDebug aQStack_4c [8];
  QDebug local_44 [8];
  QString *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (QString *)0x1;
  local_38 = 0x59;
  local_34 = "ipcmodule.cpp";
  local_30 = "void IpcModule::ipc_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_4c,pQVar3);
  local_54[0] = (int *)QTime::currentTime();
  operator<<(local_44,aQStack_4c,(QSharedPointer<spappframework::ModuleManager> *)local_54);
  pQVar3 = (QDebug *)QDebug::operator<<(local_44,"ipc_init");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x59);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(local_44);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_58);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined2 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined2 *)(this + 0x1a0) = 0;
  this_00 = operator_new(0x184);
  Api_VeData::Api_VeData(this_00,(QObject *)0x0);
  pQVar4 = operator_new(0x10);
  *(Api_VeData **)(pQVar4 + 0xc) = this_00;
  *(code **)(pQVar4 + 8) =
       QtSharedPointer::ExternalRefCountWithCustomDeleter<Api_VeData,QtSharedPointer::NormalDeleter>
       ::deleter;
  *(undefined4 *)pQVar4 = 1;
  *(undefined4 *)(pQVar4 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar4,SUB41(this_00,0));
  iVar5 = *(int *)(this + 0x20);
  *(Api_VeData **)(this + 0x1c) = this_00;
  *(QObject **)(this + 0x20) = pQVar4;
  if (iVar5 != 0) {
    FUN_000189fe();
  }
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 8) = this_01;
  QObject::connect((Connection *)&local_3c,this_01,"2timeout()",this,"1ipc_data()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  QTimer::start(*(int *)(this + 8));
  spappframework::ModuleManager::self();
  piVar1 = local_54[0];
  pcVar6 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"info");
  (*pcVar6)(aQStack_4c,piVar1,(Connection *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>((QSharedPointer *)local_44);
  this[0x2a] = (IpcModule)0x0;
  InfoModulePlugin::getInfoModule();
  pQVar2 = local_3c;
  QString::QString((QString *)aQStack_58,"mcucom");
  iVar5 = InfoModule::isModuleReady(pQVar2);
  QString::~QString((QString *)aQStack_58);
  if (local_38 != 0) {
    FUN_000189fe();
  }
  if (iVar5 == 0) {
    local_3c = (QString *)0x1;
    local_38 = 0x6c;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_init()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_5c,pQVar3);
    local_60 = QTime::currentTime();
    operator<<(aQStack_58,aQStack_5c,&local_60);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"ipc_init");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x6c);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"isModuleReady");
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_58);
    QDebug::~QDebug(aQStack_5c);
    QDebug::~QDebug(aQStack_64);
    QObject::connect((Connection *)&local_3c,local_54[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
  }
  else {
    ipc_getMCUComModule_init(this);
    if (*(int *)(this + 0xc) != 0) {
      MCUCOMModule::mcucom_send_cfwordfun();
      MCUCOMModule::mcucom_send_tboxconfiglist();
    }
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
