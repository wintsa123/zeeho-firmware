// 功能：QStateMachinePrivate：注册 SignalTransition。
// 名称：registerSignalTransition
// 地址：0x415c4068
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerSignalTransition(QSignalTransition*) */

void __thiscall
QStateMachinePrivate::registerSignalTransition
          (QStateMachinePrivate *this,QSignalTransition *param_1)

{
  int iVar1;
  QMetaObject *this_00;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  QObject *local_44;
  int local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar8 = *(undefined4 *)(this + 4);
  iVar1 = FUN_415c9e20(param_1);
  if (*(int *)(iVar1 + 0x50) != -1) {
    return;
  }
  iVar1 = FUN_415c9e20(param_1);
  local_44 = *(QObject **)(iVar1 + 0x48);
  if (local_44 == (QObject *)0x0) {
    return;
  }
  iVar1 = FUN_415c9e20(param_1);
  local_40 = *(int *)(iVar1 + 0x4c);
  FUN_414d5462();
  if (*(int *)(local_40 + 4) != 0) {
    iVar1 = QByteArray::startsWith((QByteArray *)&local_40,'2');
    if (iVar1 != 0) {
      QByteArray::remove((QByteArray *)&local_40,0,1);
    }
    this_00 = (QMetaObject *)(*(code *)**(undefined4 **)local_44)();
    iVar1 = QMetaObject::indexOfSignal(this_00,(char *)(*(int *)(local_40 + 0xc) + local_40));
    if (iVar1 == -1) {
      QMetaObject::normalizedSignature
                ((QMetaObject *)local_3c,(char *)(*(int *)(local_40 + 0xc) + local_40));
      iVar1 = QMetaObject::indexOfSignal
                        (this_00,(char *)(*(int *)(local_3c[0] + 0xc) + local_3c[0]));
      FUN_414d7bbc((QMetaObject *)local_3c);
      if (iVar1 == -1) {
        local_3c[0] = 1;
        local_3c[1] = 0x6d8;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
        ;
        local_30 = "void QStateMachinePrivate::registerSignalTransition(QSignalTransition*)";
        local_2c = "default";
        uVar8 = QMetaObject::className(this_00);
        QMessageLogger::warning
                  ((char *)local_3c,"QSignalTransition: no such signal: %s::%s",uVar8,
                   local_40 + *(int *)(local_40 + 0xc));
        goto LAB_415c421a;
      }
    }
    iVar10 = iVar1;
    while( true ) {
      QMetaObject::method((int)local_3c);
      iVar2 = QMetaMethod::attributes((QMetaMethod *)local_3c);
      if (-1 < iVar2 << 0x1e) break;
      iVar10 = iVar10 + -1;
    }
    QMutex::lock();
    piVar3 = (int *)FUN_415c83b4(this + 0xc4,&local_44);
    if (*(int *)(*piVar3 + 4) <= iVar10) {
      uVar5 = iVar10 + 1;
      uVar9 = 0;
      uVar6 = *(uint *)(*piVar3 + 8) & 0x7fffffff;
      if ((int)uVar6 < (int)uVar5) {
        uVar9 = 8;
        uVar6 = uVar5;
      }
      FUN_4150a12c(piVar3,uVar5,uVar6,uVar9);
    }
    if (*(int *)(*piVar3 + iVar10 * 4 + *(int *)(*piVar3 + 0xc)) == 0) {
      if (*(int *)(this + 0xc0) == 0) {
        pvVar4 = operator_new(8);
        FUN_415c1808(pvVar4,uVar8);
        *(void **)(this + 0xc0) = pvVar4;
      }
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_4178dd74 << 0x1f)) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
        DAT_4178dd78 = QMetaObject::methodOffset((QMetaObject *)&PTR_staticMetaObject_41787eb4);
        __cxa_guard_release(&DAT_4178dd74);
      }
      QMetaObject::connect
                ((QMetaObject *)local_3c,local_44,iVar10,*(QObject **)(this + 0xc0),DAT_4178dd78,0,
                 (int *)0x0);
      if (local_3c[0] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
      QMetaObject::Connection::~Connection((Connection *)local_3c);
      if (iVar2 != 0) goto LAB_415c421a;
    }
    FUN_4158b6ee(piVar3);
    iVar7 = *piVar3;
    iVar2 = iVar10 * 4 + *(int *)(iVar7 + 0xc);
    *(int *)(iVar7 + iVar2) = *(int *)(iVar7 + iVar2) + 1;
    QMutex::unlock();
    iVar2 = FUN_415c9e20(param_1);
    *(int *)(iVar2 + 0x50) = iVar10;
    iVar10 = FUN_415c9e20(param_1);
    *(int *)(iVar10 + 0x54) = iVar1;
  }
LAB_415c421a:
  FUN_414d7bbc((QByteArray *)&local_40);
  return;
}
