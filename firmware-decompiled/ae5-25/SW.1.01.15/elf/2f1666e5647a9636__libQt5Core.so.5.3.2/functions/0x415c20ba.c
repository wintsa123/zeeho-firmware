// 功能：实现 stateEntryLessThan：处理相关业务逻辑；调用 QStateMachinePrivate::stateEntryLessThan、FUN_415c5f9c、isDescendantOf、QAbstractState::machine、get，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stateEntryLessThan
// 地址：0x415c20ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::stateEntryLessThan(QAbstractState*, QAbstractState*) */

uint QStateMachinePrivate::stateEntryLessThan(QAbstractState *param_1,QAbstractState *param_2)

{
  int iVar1;
  uint uVar2;
  QStateMachine *pQVar3;
  QStateMachinePrivate *this;
  undefined4 uVar4;
  int iVar5;
  QAbstractState *local_20;
  QAbstractState *local_1c;
  QAbstractState *local_18;
  QAbstractState *local_14;

  local_20 = param_2;
  local_1c = param_1;
  if (*(int *)(*(int *)(param_2 + 4) + 8) == *(int *)(*(int *)(param_1 + 4) + 8)) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_2 + 4) + 8) + 4) + 0xc;
    local_18 = param_1;
    iVar1 = FUN_415c5f9c(iVar5,&local_18,0);
    local_14 = param_2;
    iVar5 = FUN_415c5f9c(iVar5,&local_14,0);
  }
  else {
    iVar1 = isDescendantOf(param_1,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    uVar2 = isDescendantOf(local_20,local_1c);
    if (uVar2 != 0) {
      return uVar2;
    }
    pQVar3 = (QStateMachine *)QAbstractState::machine(local_1c);
    this = (QStateMachinePrivate *)get(pQVar3);
    local_14 = (QAbstractState *)QListData::shared_null;
    FUN_415c6730((QList *)&local_14,&local_1c);
    FUN_415c6730((QList *)&local_14,&local_20);
    uVar4 = findLCA(this,(QList *)&local_14);
    FUN_415c64fa((QList *)&local_14);
    iVar1 = FUN_415c1c42(uVar4,local_1c);
    iVar5 = FUN_415c1c42(uVar4,local_20);
  }
  return (uint)(iVar1 < iVar5);
}
