// 功能：实现 toHistoryState：处理相关业务逻辑；调用 QStateMachinePrivate::toHistoryState、FUN_415c87c4，根据条件分支处理，返回处理结果。
// 名称：toHistoryState
// 地址：0x415c149e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::toHistoryState(QAbstractState*) */

QAbstractState * QStateMachinePrivate::toHistoryState(QAbstractState *param_1)

{
  int iVar1;

  if ((param_1 == (QAbstractState *)0x0) ||
     (iVar1 = FUN_415c87c4(), (*(uint *)(iVar1 + 0x40) & 0x7fffffff) != 3)) {
    param_1 = (QAbstractState *)0x0;
  }
  return param_1;
}
