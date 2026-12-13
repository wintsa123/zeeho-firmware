// 功能：QStateMachinePrivate：创建 InitialTransition。
// 名称：createInitialTransition
// 地址：0x415c1f18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::createInitialTransition() const */

QAbstractTransition * QStateMachinePrivate::createInitialTransition(void)

{
  undefined1 *puVar1;
  QStateMachinePrivate *in_r0;
  QState *this;
  int iVar2;
  QAbstractTransition *this_00;
  undefined1 *in_r1;
  undefined4 uVar3;
  undefined1 *local_18;
  undefined1 *local_14;

  local_14 = in_r1;
  this = (QState *)rootState(in_r0);
  local_18 = QListData::shared_null;
  iVar2 = QState::childMode(this);
  if (iVar2 == 0) {
    local_14 = (undefined1 *)QState::initialState(this);
    FUN_415c6730((QList *)&local_18,&local_14);
  }
  else if (iVar2 == 1) {
    uVar3 = 0;
    if (this != (QState *)0x0) {
      uVar3 = *(undefined4 *)(this + 4);
    }
    FUN_415c90a6(&local_14,uVar3);
    puVar1 = local_18;
    local_18 = local_14;
    local_14 = puVar1;
    FUN_415c64fa(&local_14);
  }
  this_00 = operator_new(8);
  QAbstractTransition::QAbstractTransition(this_00,(QState *)0x0);
  *(undefined ***)this_00 = &PTR_metaObject_41787ed4;
  QAbstractTransition::setTargetStates(this_00,(QList *)&local_18);
  FUN_415c64fa((QList *)&local_18);
  return this_00;
}
