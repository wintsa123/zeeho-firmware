// 功能：构造 SystemStartup 对象。
// 名称：SystemStartup
// 地址：0x15ae0
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartup::SystemStartup(QObject*) */

SystemStartup * __thiscall SystemStartup::SystemStartup(SystemStartup *this,QObject *param_1)

{
  SystemStartupPrivate *this_00;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  SvcControl *this_01;
  int *piVar4;
  QSharedPointer<spappframework::ActivityManager> aQStack_1c [8];
  undefined4 local_14;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_1_00028e5c;
  this_00 = operator_new(0x10);
  SystemStartupPrivate::SystemStartupPrivate(this_00);
  QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::QScopedPointer
            ((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *)
             (this + 8),this_00);
  puVar1 = (undefined4 *)
           QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
           operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                       *)(this + 8));
  *puVar1 = this;
  iVar2 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  uVar3 = FirstFrameMonitor::getInstance();
  *(undefined4 *)(iVar2 + 8) = uVar3;
  this_01 = operator_new(0x10);
  SvcControl::SvcControl(this_01,(QObject *)this);
  iVar2 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::
          operator->((QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
                      *)(this + 8));
  *(SvcControl **)(iVar2 + 4) = this_01;
  local_14 = BaseControl::getInstance();
  spappframework::ActivityManager::self();
  piVar4 = (int *)QSharedPointer<spappframework::ActivityManager>::operator->(aQStack_1c);
  (**(code **)(*piVar4 + 0x10))(piVar4,local_14);
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer(aQStack_1c);
  return this;
}
