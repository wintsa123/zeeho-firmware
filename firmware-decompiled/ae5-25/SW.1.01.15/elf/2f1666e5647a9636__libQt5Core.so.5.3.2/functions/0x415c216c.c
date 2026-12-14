// 功能：实现 stateExitLessThan：处理相关业务逻辑；调用 QStateMachinePrivate::stateExitLessThan、FUN_415c5f9c、isDescendantOf、QAbstractState::machine、get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stateExitLessThan
// 地址：0x415c216c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::stateExitLessThan(QAbstractState*, QAbstractState*) */

uint QStateMachinePrivate::stateExitLessThan(QAbstractState *param_1,QAbstractState *param_2)

{
  int iVar1;
  uint uVar2;
  QStateMachine *pQVar3;
  QStateMachinePrivate *this;
  undefined4 uVar4;
  int iVar5;
  QAbstractState *local_28;
  QAbstractState *local_24;
  QAbstractState *local_20;
  QAbstractState *local_1c [2];

  local_28 = param_2;
  local_24 = param_1;
  if (*(int *)(*(int *)(param_2 + 4) + 8) == *(int *)(*(int *)(param_1 + 4) + 8)) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 8) + 4) + 0xc;
    local_20 = param_2;
    iVar1 = FUN_415c5f9c(iVar5,&local_20,0);
    local_1c[0] = param_1;
    iVar5 = FUN_415c5f9c(iVar5,local_1c,0);
  }
  else {
    uVar2 = isDescendantOf(param_1,param_2);
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar1 = isDescendantOf(local_28,local_24);
    if (iVar1 != 0) {
      return 0;
    }
    pQVar3 = (QStateMachine *)QAbstractState::machine(local_24);
    this = (QStateMachinePrivate *)get(pQVar3);
    local_1c[0] = (QAbstractState *)QListData::shared_null;
    FUN_415c6730((QList *)local_1c,&local_24);
    FUN_415c6730((QList *)local_1c,&local_28);
    uVar4 = findLCA(this,(QList *)local_1c);
    FUN_415c64fa((QList *)local_1c);
    iVar1 = FUN_415c1c42(uVar4,local_28);
    iVar5 = FUN_415c1c42(uVar4,local_24);
  }
  return (uint)(iVar1 < iVar5);
}
