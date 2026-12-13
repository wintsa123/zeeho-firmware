// 功能：QAbstractTransition：设置 TargetState。
// 名称：setTargetState
// 地址：0x415c9b20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransition::setTargetState(QAbstractState*) */

void __thiscall
QAbstractTransition::setTargetState(QAbstractTransition *this,QAbstractState *param_1)

{
  QAbstractState *local_1c [2];
  undefined1 *local_14 [2];

  local_1c[0] = param_1;
  if (param_1 == (QAbstractState *)0x0) {
    local_14[0] = *(undefined1 **)(*(int *)(this + 4) + 0x40);
    *(undefined1 **)(*(int *)(this + 4) + 0x40) = QListData::shared_null;
    FUN_415c9be8((QList *)local_14);
  }
  else {
    local_14[0] = QListData::shared_null;
    FUN_415c6730((QList *)local_14,local_1c);
    setTargetStates(this,(QList *)local_14);
    FUN_415c64fa((QList *)local_14);
  }
  return;
}
