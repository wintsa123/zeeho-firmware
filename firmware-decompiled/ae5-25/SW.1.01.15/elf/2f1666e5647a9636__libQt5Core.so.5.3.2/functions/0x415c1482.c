// 功能：功能未能确认；函数体调用了 FUN_415c87c4。
// 名称：toFinalState
// 地址：0x415c1482
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::toFinalState(QAbstractState*) */

QAbstractState * QStateMachinePrivate::toFinalState(QAbstractState *param_1)

{
  int iVar1;

  if ((param_1 == (QAbstractState *)0x0) ||
     (iVar1 = FUN_415c87c4(), (*(uint *)(iVar1 + 0x40) & 0x7fffffff) != 2)) {
    param_1 = (QAbstractState *)0x0;
  }
  return param_1;
}
