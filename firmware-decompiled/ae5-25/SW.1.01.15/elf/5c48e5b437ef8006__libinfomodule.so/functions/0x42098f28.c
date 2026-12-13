// 功能：构造 InfoModuleImpl 对象。
// 名称：InfoModuleImpl
// 地址：0x42098f28
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::InfoModuleImpl(InfoModule*) */

InfoModuleImpl * __thiscall InfoModuleImpl::InfoModuleImpl(InfoModuleImpl *this,InfoModule *param_1)

{
  QMap<QString,QVariant> *this_00;
  QList<QString> *this_01;
  Connection aCStack_30 [4];
  QString aQStack_2c [4];
  undefined4 *local_28 [4];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  this_00 = (QMap<QString,QVariant> *)(this + 0x14);
  *(undefined ***)this = &PTR_metaObject_420b010c;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 **)(this + 0x14) = &QMapDataBase::shared_null;
  *(InfoModule **)(this + 0x18) = param_1;
  this[0x24] = (InfoModuleImpl)((byte)this[0x24] & 0xfe);
  this[0x1c] = (InfoModuleImpl)0x0;
  *(undefined4 **)(this + 0x10) = &QMapDataBase::shared_null;
  local_28[0] = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)local_28);
  QString::QString(aQStack_2c,"carplay");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"AndroidAuto");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"autolink");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"iosmirror");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"hicar");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"airplay");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"btphone");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"btMusicMode");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"btSignal");
  QVariant::QVariant((QVariant *)local_28,0);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"btPhoneCallState");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QMap<QString,QVariant> *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"cpPhoneCallState");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QVariant *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"hcVoIPCallState");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QVariant *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"disc");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QVariant *)local_28);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,"device");
  QVariant::QVariant((QVariant *)local_28,false);
  QMap<QString,QVariant>::insert(this_00,aQStack_2c,(QVariant *)local_28);
  this_01 = (QList<QString> *)(this + 8);
  QVariant::~QVariant((QVariant *)local_28);
  QString::~QString(aQStack_2c);
  QString::QString((QString *)local_28,"AndroidAuto");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  QString::QString((QString *)local_28,"autolink");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  QString::QString((QString *)local_28,"carplay");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  QString::QString((QString *)local_28,"iosmirror");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  QString::QString((QString *)local_28,"airplay");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  QString::QString((QString *)local_28,"device");
  QList<QString>::append(this_01,(QString *)local_28);
  QString::~QString((QString *)local_28);
  spappframework::ModuleManager::self();
  QObject::connect(aCStack_30,local_28[0],"2moduleStateChanged(QString, ModuleManager::ModuleState)"
                   ,this,"1moduleStateChanged(QString, ModuleManager::ModuleState)",0);
  QMetaObject::Connection::~Connection(aCStack_30);
  QObject::connect(aQStack_2c,local_28[0],"2moduleFinalBegin()",this,"1moduleFinalBeginhandle()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_2c);
  initVolumeInfo();
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_28);
  return this;
}
