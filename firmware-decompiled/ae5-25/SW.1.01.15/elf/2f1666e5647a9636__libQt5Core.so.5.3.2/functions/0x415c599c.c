// 功能：实现 _q_start：初始化、分配或创建对象并建立所需关联；调用 QStateMachinePrivate::_q_start、FUN_415c694c、FUN_415c5f58、FUN_415c64ca、clearHistory，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_q_start
// 地址：0x415c599c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::_q_start() */

void __thiscall QStateMachinePrivate::_q_start(QStateMachinePrivate *this)

{
  undefined4 uVar1;
  undefined1 *local_54;
  int *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  QList aQStack_44 [4];
  undefined1 *local_40;
  QList aQStack_3c [4];
  QList aQStack_38 [4];
  undefined4 local_34 [4];

  uVar1 = *(undefined4 *)(this + 4);
  FUN_415c694c(this + 0x78);
  FUN_415c5f58(this + 0x7c);
  local_34[0] = *(undefined4 *)(this + 0x7c);
  *(undefined1 **)(this + 0x7c) = QListData::shared_null;
  FUN_415c64ca((QEvent *)local_34);
  FUN_415c5f58(this + 0x80);
  local_34[0] = *(undefined4 *)(this + 0x80);
  *(undefined1 **)(this + 0x80) = QListData::shared_null;
  FUN_415c64ca((QEvent *)local_34);
  clearHistory(this);
  registerMultiThreadedSignalTransitions();
  *(undefined4 *)(this + 0x6c) = 2;
  this[0x71] = (QStateMachinePrivate)0x1;
  local_54 = QListData::shared_null;
  local_50 = (int *)createInitialTransition();
  FUN_415c756e((QList *)&local_54,&local_50);
  QEvent::QEvent((QEvent *)local_34,0);
  executeTransitionContent(this,(QEvent *)local_34,(QList *)&local_54);
  local_4c = QListData::shared_null;
  local_48 = QHashData::shared_null;
  computeStatesToEnter(aQStack_44,(QSet *)this);
  local_40 = QHashData::shared_null;
  computePropertyAssignments(aQStack_3c,(QHash *)this);
  selectAnimations(aQStack_38);
  *(undefined4 *)(this + 0x74) = 0;
  enterStates(this,(QEvent *)local_34,(QList *)&local_4c,aQStack_44,(QSet *)&local_48,
              (QHash *)aQStack_3c,aQStack_38);
  if (local_50 != (int *)0x0) {
    (**(code **)(*local_50 + 0x10))();
  }
  QStateMachine::started(uVar1,0);
  if (*(int *)(this + 0x74) == 1) {
    this[0x71] = (QStateMachinePrivate)0x0;
    *(undefined4 *)(this + 0x6c) = 0;
    unregisterAllTransitions(this);
    FUN_415c89d0(this);
  }
  else {
    _q_process(this);
  }
  FUN_414d5570(aQStack_38);
  FUN_415c6464(aQStack_3c);
  FUN_415c642c(&local_40);
  FUN_415c64fa(aQStack_44);
  FUN_415c621c((QSet *)&local_48);
  FUN_415c64fa((QList *)&local_4c);
  QEvent::~QEvent((QEvent *)local_34);
  FUN_415c6526((QList *)&local_54);
  return;
}
