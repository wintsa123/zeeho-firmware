// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：dashclutorModule_eConnect_init
// 地址：0x282e0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_eConnect_init() */

void __thiscall DashClustorModule::dashclutorModule_eConnect_init(DashClustorModule *this)

{
  QTimer *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  Connection aCStack_44 [4];
  int *local_40 [2];
  int *local_38 [2];
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_40[0] + 0x30);
  QString::QString((QString *)&local_28,"easyconnect");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)local_38,local_40[0],(QString *)&local_28);
  QString::~QString((QString *)&local_28);
  if (local_38[0] != (int *)0x0) {
    uVar2 = (**(code **)(*local_38[0] + 0x40))();
    QObject::connect(aCStack_4c,this,"2m_signal_getQRCodeUrl()",uVar2,"1getGetQRCodeUrlSig()",0);
    QMetaObject::Connection::~Connection(aCStack_4c);
    QObject::connect(aCStack_48,uVar2,"2ecGetQRCodeUrlSigal(string)",this,
                     "1dashclutorModule_getQRCodeUrl(string)",0);
    QMetaObject::Connection::~Connection(aCStack_48);
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x4fc) = this_00;
    local_30 = QTimer::timeout;
    local_2c = 0;
    local_28 = timer_getQRCodeUrl;
    local_24 = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::QSlotObject<void(DashClustorModule::*)(),QtPrivate::List<>,void>::impl;
    puVar1[2] = local_28;
    puVar1[3] = local_24;
    QObject::connectImpl
              (aCStack_44,this_00,&local_30,this,(QString *)&local_28,puVar1,0,0,
               &QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_44);
    QTimer::start(*(int *)(this + 0x4fc));
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_38);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_40);
  return;
}
