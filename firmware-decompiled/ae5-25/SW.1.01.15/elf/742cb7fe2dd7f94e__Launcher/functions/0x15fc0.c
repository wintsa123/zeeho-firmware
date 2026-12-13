// 功能：功能未能确认；可见对 spappframework::ActivityManager::runDefaultActivty、spappframework::ModuleManager::self 的调用。
// 名称：directStart
// 地址：0x15fc0
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::directStart() */

void __thiscall SystemStartup::directStart(SystemStartup *this)

{
  int *piVar1;
  Module_ *pMVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  QSharedPointer aQStack_30 [8];
  QSharedPointer<spappframework::ModuleManager> aQStack_28 [8];
  QString aQStack_20 [4];
  Connection aCStack_1c [8];

  spappframework::ActivityManager::runDefaultActivty();
  spappframework::ModuleManager::self();
  piVar1 = (int *)QSharedPointer<spappframework::ModuleManager>::operator->(aQStack_28);
  pcVar8 = *(code **)(*piVar1 + 0x30);
  QString::QString(aQStack_20,"info");
  (*pcVar8)(aQStack_30,piVar1,aQStack_20);
  QString::~QString(aQStack_20);
  pMVar2 = QSharedPointer::operator_cast_to__(aQStack_30);
  if (pMVar2 != (Module_ *)0xffffffff) {
    iVar3 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
            operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                        *)(this + 8));
    uVar7 = *(undefined4 *)(iVar3 + 4);
    uVar4 = qFlagLocation("2finished()");
    piVar1 = (int *)QSharedPointer<spappframework::Module>::operator->
                              ((QSharedPointer<spappframework::Module> *)aQStack_30);
    uVar5 = (**(code **)(*piVar1 + 0x40))(piVar1);
    uVar6 = qFlagLocation("1allServiceReady()");
    QObject::connect(aCStack_1c,uVar7,uVar4,uVar5,uVar6,0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  iVar3 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  SvcControl::exeStage(*(undefined4 *)(iVar3 + 4),1,1);
  piVar1 = (int *)QSharedPointer<spappframework::ModuleManager>::operator->(aQStack_28);
  (**(code **)(*piVar1 + 0x3c))(piVar1,0);
  iVar3 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  SvcControl::exeStage(*(undefined4 *)(iVar3 + 4),2,1);
  iVar3 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  SvcControl::stop(SUB41(*(undefined4 *)(iVar3 + 4),0));
  piVar1 = (int *)QSharedPointer<spappframework::ModuleManager>::operator->(aQStack_28);
  (**(code **)(*piVar1 + 0x3c))(piVar1,0);
  QObject::deleteLater();
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)aQStack_30);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer(aQStack_28);
  return;
}
