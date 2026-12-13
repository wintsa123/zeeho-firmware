// 功能：构造 Api_BtPhone 对象。
// 名称：Api_BtPhone
// 地址：0x33808
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::Api_BtPhone() */

Api_BtPhone * __thiscall Api_BtPhone::Api_BtPhone(Api_BtPhone *this)

{
  int *piVar1;
  QString *pQVar2;
  int iVar3;
  QDebug *pQVar4;
  Api_BtPhone *pAVar5;
  Api_BtPhone *pAVar6;
  code *pcVar7;
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  undefined4 local_58;
  int *local_54 [2];
  QSharedPointer<spappframework::Module> aQStack_4c [8];
  QSharedPointer local_44 [8];
  QString *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00067df8;
  pAVar5 = this + 0xc;
  do {
    pAVar6 = pAVar5 + 4;
    *(undefined4 **)pAVar5 = &QArrayData::shared_null;
    pAVar5 = pAVar6;
  } while (this + 0x3c != pAVar6);
  *(undefined2 *)(this + 0x44) = 0;
  this[0x48] = (Api_BtPhone)0x0;
  *(undefined4 **)(this + 0x3c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x40) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x60) = 9;
  *(undefined4 *)(this + 100) = 8;
  *(undefined4 **)(this + 0x4c) = &QListData::shared_null;
  *(char **)(this + 0x4a4) = "media";
  *(undefined4 *)(this + 0x4a8) = 0xff;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 **)(this + 0x80) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x84) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x8c) = &QArrayData::shared_null;
  *(undefined2 *)(this + 0x4ac) = 0;
  *(undefined4 **)(this + 0x4b4) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4b8) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4bc) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4c0) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4c4) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4c8) = &QListData::shared_null;
  QString::QString((QString *)(this + 0x4cc),"");
  *(undefined4 *)(this + 0x4d0) = 0;
  *(undefined4 *)(this + 0x4d4) = 0;
  QMutex::QMutex((QMutex *)(this + 0x4dc),0);
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  *(undefined4 **)(this + 0x4e8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x4ec) = 0;
  *(undefined4 *)(this + 0x4f0) = 0;
  QByteArray::clear();
  *(undefined4 *)(this + 0x4fc) = 0;
  *(undefined4 *)(this + 0x500) = 1;
  spappframework::ModuleManager::self();
  piVar1 = local_54[0];
  pcVar7 = *(code **)(*local_54[0] + 0x30);
  QString::QString((QString *)&local_3c,"info");
  (*pcVar7)(aQStack_4c,piVar1,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  qSharedPointerDynamicCast<InfoModulePlugin,spappframework::Module>(local_44);
  InfoModulePlugin::getInfoModule();
  pQVar2 = local_3c;
  QString::QString((QString *)&local_58,"bluetooth");
  iVar3 = InfoModule::isModuleReady(pQVar2);
  QString::~QString((QString *)&local_58);
  if (local_38 != 0) {
    FUN_0002fdd8();
  }
  if (iVar3 == 0) {
    QObject::connect((QString *)&local_3c,local_54[0],
                     "2moduleStateChanged(QString, ModuleManager::ModuleState)",this,
                     "1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
  }
  else {
    local_3c = (QString *)0x1;
    local_38 = 0x115;
    local_34 = "dashclustor_btPhone/api_btphone.cpp";
    local_30 = "Api_BtPhone::Api_BtPhone()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [apiBtphone]:");
    QDebug::QDebug(aQStack_60,pQVar4);
    local_58 = QTime::currentTime();
    ::operator<<(aQStack_64,aQStack_60,(QString *)&local_58);
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_64,"Api_BtPhone");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x115);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"xxModule load success!");
    QDebug::operator<<(pQVar4,endl);
    QDebug::~QDebug(aQStack_64);
    QDebug::~QDebug(aQStack_60);
    QDebug::~QDebug(aQStack_5c);
    api_btphone_init(this);
  }
  *(undefined4 *)(this + 0x50) = 0;
  this[0x6c] = (Api_BtPhone)0x1;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 0;
  *(undefined2 *)(this + 0x46) = 0;
  QSharedPointer<InfoModulePlugin>::~QSharedPointer((QSharedPointer<InfoModulePlugin> *)local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return this;
}
