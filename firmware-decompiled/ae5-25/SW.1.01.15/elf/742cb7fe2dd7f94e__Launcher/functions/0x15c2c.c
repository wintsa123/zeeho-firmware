// 功能：功能未能确认；可见对 spappframework::ModuleManager::self、QString::QString 的调用。
// 名称：bgStart
// 地址：0x15c2c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::bgStart() */

void __thiscall SystemStartup::bgStart(SystemStartup *this)

{
  char cVar1;
  int *piVar2;
  Module_ *pMVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  QTimer *this_00;
  undefined4 uVar8;
  code *pcVar9;
  QSharedPointer aQStack_50 [8];
  QSharedPointer aQStack_48 [8];
  QSharedPointer<spappframework::ModuleManager> aQStack_40 [8];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  Connection aCStack_30 [4];
  Connection aCStack_2c [4];
  Connection aCStack_28 [4];
  Connection aCStack_24 [4];
  Connection aCStack_20 [4];
  Connection aCStack_1c [8];

  spappframework::ModuleManager::self();
  piVar2 = (int *)QSharedPointer<spappframework::ModuleManager>::operator->(aQStack_40);
  pcVar9 = *(code **)(*piVar2 + 0x30);
  QString::QString(aQStack_38,"info");
  (*pcVar9)(aQStack_48,piVar2,aQStack_38);
  QString::~QString(aQStack_38);
  piVar2 = (int *)QSharedPointer<spappframework::ModuleManager>::operator->(aQStack_40);
  pcVar9 = *(code **)(*piVar2 + 0x30);
  QString::QString(aQStack_34,"mcucom");
  (*pcVar9)(aQStack_50,piVar2,aQStack_34);
  QString::~QString(aQStack_34);
  pMVar3 = QSharedPointer::operator_cast_to__(aQStack_48);
  if (pMVar3 != (Module_ *)0xffffffff) {
    iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
            operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                        *)(this + 8));
    uVar8 = *(undefined4 *)(iVar4 + 4);
    uVar5 = qFlagLocation("2finished()");
    piVar2 = (int *)QSharedPointer<spappframework::Module>::operator->
                              ((QSharedPointer<spappframework::Module> *)aQStack_48);
    uVar6 = (**(code **)(*piVar2 + 0x40))(piVar2);
    uVar7 = qFlagLocation("1allServiceReady()");
    QObject::connect(aCStack_30,uVar8,uVar5,uVar6,uVar7,0);
    QMetaObject::Connection::~Connection(aCStack_30);
  }
  pMVar3 = QSharedPointer::operator_cast_to__(aQStack_50);
  if (pMVar3 != (Module_ *)0xffffffff) {
    iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
            operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                        *)(this + 8));
    uVar8 = *(undefined4 *)(iVar4 + 4);
    uVar5 = qFlagLocation("2pfc_server_start()");
    piVar2 = (int *)QSharedPointer<spappframework::Module>::operator->
                              ((QSharedPointer<spappframework::Module> *)aQStack_50);
    uVar6 = (**(code **)(*piVar2 + 0x40))(piVar2);
    uVar7 = qFlagLocation("1pfc_server_start()");
    QObject::connect(aCStack_2c,uVar8,uVar5,uVar6,uVar7,0);
    QMetaObject::Connection::~Connection(aCStack_2c);
  }
  iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  uVar7 = *(undefined4 *)(iVar4 + 4);
  uVar5 = qFlagLocation("2stageReady(SvcControl::ExeStage)");
  uVar6 = qFlagLocation("1_stageReady(SvcControl::ExeStage)");
  QObject::connect(aCStack_28,uVar7,uVar5,this,uVar6,0);
  QMetaObject::Connection::~Connection(aCStack_28);
  iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  uVar7 = *(undefined4 *)(iVar4 + 4);
  uVar5 = qFlagLocation("2finished()");
  uVar6 = qFlagLocation("1_exeSvcFinished()");
  QObject::connect(aCStack_24,uVar7,uVar5,this,uVar6,0);
  QMetaObject::Connection::~Connection(aCStack_24);
  iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  uVar7 = *(undefined4 *)(iVar4 + 8);
  uVar5 = qFlagLocation("2procFlushDone()");
  uVar6 = qFlagLocation("1_startupSvcThread()");
  QObject::connect(aCStack_20,uVar7,uVar5,this,uVar6,0);
  QMetaObject::Connection::~Connection(aCStack_20);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  *(QTimer **)(iVar4 + 0xc) = this_00;
  iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  uVar7 = *(undefined4 *)(iVar4 + 0xc);
  uVar5 = qFlagLocation("2timeout()");
  uVar6 = qFlagLocation("1deleteLater()");
  QObject::connect(aCStack_1c,uVar7,uVar5,this,uVar6,0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::operator->
            ((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *)
             (this + 8));
  cVar1 = SvcControl::isResumeMode();
  if (cVar1 == '\x01') {
    iVar4 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
            operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                        *)(this + 8));
    SvcControl::exeStage(*(undefined4 *)(iVar4 + 4),0,1);
  }
  else {
    spappframework::ActivityManager::runDefaultActivty();
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_50);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_48);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer(aQStack_40);
  return;
}
