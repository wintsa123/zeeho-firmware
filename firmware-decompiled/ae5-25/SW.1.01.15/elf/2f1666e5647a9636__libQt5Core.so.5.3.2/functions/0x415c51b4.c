// 功能：QStateMachinePrivate：处理 TransitionSignal。
// 名称：handleTransitionSignal
// 地址：0x415c51b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::handleTransitionSignal(QObject*, int, void**) */

void __thiscall
QStateMachinePrivate::handleTransitionSignal
          (QStateMachinePrivate *this,QObject *param_1,int param_2,void **param_3)

{
  int iVar1;
  int iVar2;
  SignalEvent *this_00;
  int iVar3;
  undefined1 *local_44;
  QMetaMethod aQStack_40 [8];
  QVariant aQStack_38 [20];

  (*(code *)**(undefined4 **)param_1)(param_1);
  QMetaObject::method((int)aQStack_40);
  iVar1 = QMetaMethod::parameterCount(aQStack_40);
  local_44 = QListData::shared_null;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    iVar2 = QMetaMethod::parameterType(aQStack_40,iVar3);
    param_3 = param_3 + 1;
    ::QVariant::QVariant(aQStack_38,iVar2,*param_3);
    FUN_4156fc5c((QList *)&local_44,aQStack_38);
    ::QVariant::~QVariant(aQStack_38);
  }
  this_00 = operator_new(0x18);
  QStateMachine::SignalEvent::SignalEvent(this_00,param_1,param_2,(QList *)&local_44);
  postInternalEvent(this,(QEvent *)this_00);
  processEvents(this,0);
  FUN_4156f1da((QList *)&local_44);
  return;
}
