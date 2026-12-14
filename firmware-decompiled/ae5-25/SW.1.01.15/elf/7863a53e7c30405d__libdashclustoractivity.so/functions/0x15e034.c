// 功能：下载升级页信号连接：取 OTAModule 并连接 downloadProgress、bt960UpgradeProgress、downloadFailed、startUnZIP、finishedUnZIP、progressUnZIP、upgradeBT960Start 等信号到对应槽。
// 名称：ConnectSignal
// 地址：0x15e034
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::ConnectSignal() */

void __thiscall DownloadUpgrade::ConnectSignal(DownloadUpgrade *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  QDebug aQStack_60 [4];
  int *local_5c [2];
  int *local_54 [2];
  int local_4c [2];
  int local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_5c[0] + 0x30);
  QString::QString((QString *)&local_3c,"ota");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)local_54,local_5c[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<OTAModulePlugin,spappframework::Module>
            ((QSharedPointer<OTAModulePlugin> *)local_4c);
  if (local_4c[0] != 0) {
    OTAModulePlugin::getOTAModule();
    if (local_44[0] != 0) {
      local_3c = 1;
      uStack_38 = 0x113;
      local_34 = "../Menu/Upgrade/downloadupgrade.cpp";
      local_30 = "void DownloadUpgrade::ConnectSignal()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_60,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectSignal");
      QDebug::operator<<(pQVar1,0x113);
      QDebug::~QDebug(aQStack_60);
      uVar2 = (**(code **)(*local_54[0] + 0x40))();
      QObject::connect(auStack_74,uVar2,"2downloadProgress(int)",this,
                       "1slot_showDownloadProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_74);
      QObject::connect(auStack_70,uVar2,"2bt960UpgradeProgress(int)",this,
                       "1slot_showBT960UpgradeProgress(int)",0x80);
      QMetaObject::Connection::~Connection(auStack_70);
      QObject::connect(auStack_6c,uVar2,"2downloadFailed()",this,"1slot_downloadFailed()",0x80);
      QMetaObject::Connection::~Connection(auStack_6c);
      QObject::connect(auStack_68,uVar2,"2startUnZIP()",this,"1slot_startUnZIP()",0x80);
      QMetaObject::Connection::~Connection(auStack_68);
      QObject::connect(auStack_64,uVar2,"2finishedUnZIP()",this,"1slot_finishedUnZI()",0x80);
      QMetaObject::Connection::~Connection(auStack_64);
      QObject::connect(aQStack_60,uVar2,"2progressUnZIP(int )",this,"1slot_progressUnZIP(int)",0x80)
      ;
      QMetaObject::Connection::~Connection(aQStack_60);
      QObject::connect((QString *)&local_3c,uVar2,"2upgradeBT960Start()",this,
                       "1slot_upgradeBT960Start()",0x80);
      QMetaObject::Connection::~Connection((QString *)&local_3c);
    }
    QSharedPointer<OTAModule>::~QSharedPointer((QSharedPointer<OTAModule> *)local_44);
  }
  QSharedPointer<OTAModulePlugin>::~QSharedPointer((QSharedPointer<OTAModulePlugin> *)local_4c);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_54);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_5c);
  return;
}
