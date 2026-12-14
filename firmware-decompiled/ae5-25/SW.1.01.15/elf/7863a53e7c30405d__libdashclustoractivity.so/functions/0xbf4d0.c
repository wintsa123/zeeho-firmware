// 功能：DashTheme01::InitEcModule：查询 info 模块并转成 InfoModulePlugin，检查 "easyconnect" 模块是否就绪；未就绪则连接 ModuleManager 的 moduleStateChanged 到 slot_MoudleConnect 等待，已就绪则直接调用 ConnectEcModule 建立信号连接。
// 名称：InitEcModule
// 地址：0xbf4d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::InitEcModule() */

void __thiscall DashTheme01::InitEcModule(DashTheme01 *this)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  code *pcVar4;
  undefined4 in_stack_ffffff74;
  undefined2 uVar5;
  QDebug aQStack_6c [4];
  QDateTime aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  int *local_54 [2];
  QSharedPointer<spappframework::Module> aQStack_4c [8];
  QSharedPointer<InfoModulePlugin> local_44 [8];
  QString *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffff74 >> 0x10);
  spappframework::ModuleManager::self();
  piVar1 = local_54[0];
  pcVar4 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"info");
  (*pcVar4)(aQStack_4c,piVar1,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>(local_44);
  InfoModulePlugin::getInfoModule();
  QString::QString(aQStack_58,"easyconnect");
  iVar2 = InfoModule::isModuleReady(local_3c);
  QString::~QString(aQStack_58);
  QSharedPointer<InfoModule>::~QSharedPointer((QSharedPointer<InfoModule> *)&local_3c);
  local_3c = (QString *)0x1;
  if (iVar2 == 0) {
    local_38 = 0x97;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::InitEcModule()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_60);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_60);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x97);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"InitEcModule");
    QString::QString(aQStack_5c,"===|DataDelegate::InitEcModule1:%1");
    QString::arg(aQStack_58,aQStack_5c,0x97,0,10,CONCAT22(uVar5,0x20));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QDateTime::~QDateTime(aQStack_68);
    QDebug::~QDebug(aQStack_6c);
    QObject::connect((QString *)&local_3c,local_54[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1slot_MoudleConnect(QString, ModuleManager::ModuleState)",0x80);
    QMetaObject::Connection::~Connection((QString *)&local_3c);
  }
  else {
    local_38 = 0x9b;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::InitEcModule()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_60);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_60);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x9b);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"InitEcModule");
    QString::QString(aQStack_5c,"===|DataDelegate::InitEcModule2:%1");
    QString::arg(aQStack_58,aQStack_5c,0x9b,0,10,CONCAT22(uVar5,0x20));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_58);
    QDebug::operator<<(pQVar3,endl);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QDateTime::~QDateTime(aQStack_68);
    QDebug::~QDebug(aQStack_6c);
    ConnectEcModule(this);
  }
  QSharedPointer<InfoModulePlugin>::~QSharedPointer(local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
