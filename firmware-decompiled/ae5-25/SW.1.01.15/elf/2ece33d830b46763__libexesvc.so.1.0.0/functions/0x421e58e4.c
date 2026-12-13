// 功能：构造 SvcControl 对象。
// 名称：SvcControl
// 地址：0x421e58e4
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::SvcControl(QObject*) */

SvcControl * __thiscall SvcControl::SvcControl(SvcControl *this,QObject *param_1)

{
  QThread *this_00;
  ExeSvcControl *this_01;
  Connection aCStack_20 [4];
  Connection aCStack_1c [4];
  Connection aCStack_18 [4];
  QByteArray aQStack_14 [4];

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_421faf60;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  QMetaObject::normalizedType((char *)aQStack_14);
  QMetaType::registerNormalizedType
            (aQStack_14,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Construct,4,0x13
             ,0);
  QByteArray::~QByteArray(aQStack_14);
  QMetaObject::normalizedType((char *)aQStack_14);
  QMetaType::registerNormalizedType
            (aQStack_14,
             QtMetaTypePrivate::
             QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Delete,
             QtMetaTypePrivate::
             QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Create,
             QtMetaTypePrivate::
             QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Destruct,
             QtMetaTypePrivate::
             QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Construct,4,
             0x13,0);
  QByteArray::~QByteArray(aQStack_14);
  this_00 = operator_new(8);
  QThread::QThread(this_00,(QObject *)this);
  *(QThread **)(this + 8) = this_00;
  this_01 = operator_new(0x1c);
  ExeSvcControl::ExeSvcControl(this_01,(QObject *)0x0);
  *(ExeSvcControl **)(this + 0xc) = this_01;
  QObject::moveToThread((QThread *)this_01);
  QObject::connect(aCStack_20,*(undefined4 *)(this + 0xc),"2stageReady(SvcControl::ExeStage)",this,
                   "2stageReady(SvcControl::ExeStage)",0);
  QMetaObject::Connection::~Connection(aCStack_20);
  QObject::connect(aCStack_1c,*(undefined4 *)(this + 0xc),"2pfc_server_start()",this,
                   "2pfc_server_start()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QObject::connect(aCStack_18,this,"2runStage(SvcControl::ExeStage)",*(undefined4 *)(this + 0xc),
                   "1runStage(SvcControl::ExeStage)",0);
  QMetaObject::Connection::~Connection(aCStack_18);
  QObject::connect(aQStack_14,*(undefined4 *)(this + 8),"2finished()",this,"2finished()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_14);
  return this;
}
