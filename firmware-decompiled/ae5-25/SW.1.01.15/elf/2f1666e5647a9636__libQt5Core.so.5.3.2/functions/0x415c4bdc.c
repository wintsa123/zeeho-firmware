// 功能：实现 microstep：处理相关业务逻辑；调用 QStateMachinePrivate::microstep、computeStatesToExit、computePendingRestorables、computeStatesToEnter、computePropertyAssignments，根据条件分支处理，返回处理结果。
// 名称：microstep
// 地址：0x415c4bdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::microstep(QEvent*, QList<QAbstractTransition*> const&) */

void __thiscall
QStateMachinePrivate::microstep(QStateMachinePrivate *this,QEvent *param_1,QList *param_2)

{
  undefined4 uVar1;
  QList aQStack_44 [4];
  int local_40;
  undefined1 *local_3c;
  QList aQStack_38 [4];
  QList aQStack_34 [4];
  undefined4 local_30;
  undefined4 *local_2c [2];

  computeStatesToExit(aQStack_44);
  computePendingRestorables((QList *)&local_40);
  local_3c = QHashData::shared_null;
  computeStatesToEnter(aQStack_38,(QSet *)this);
  computePropertyAssignments(aQStack_34,(QHash *)this);
  if (*(int *)(local_40 + 0xc) != 0) {
    FUN_415c8040((QHash *)local_2c,aQStack_38);
    local_30 = *local_2c[0];
    uVar1 = FUN_415c6a44(aQStack_34,&local_30);
    restorablesToPropertyList((QHash *)local_2c);
    FUN_415c6f5e(uVar1,(QHash *)local_2c);
    FUN_415c65f2((QHash *)local_2c);
  }
  exitStates(this,param_1,aQStack_44,(QHash *)aQStack_34);
  executeTransitionContent(this,param_1,param_2);
  selectAnimations((QList *)local_2c);
  enterStates(this,param_1,aQStack_44,aQStack_38,(QSet *)&local_3c,(QHash *)aQStack_34,
              (QList *)local_2c);
  FUN_414d5570((QHash *)local_2c);
  FUN_415c6464(aQStack_34);
  FUN_415c64fa(aQStack_38);
  FUN_415c621c((QSet *)&local_3c);
  FUN_415c642c((QList *)&local_40);
  FUN_415c64fa(aQStack_44);
  return;
}
