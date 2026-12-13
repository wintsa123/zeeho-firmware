// 功能：QStateMachinePrivate：判断是否为 Final。
// 名称：isFinal
// 地址：0x415c140e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isFinal(QAbstractState const*) */

bool QStateMachinePrivate::isFinal(QAbstractState *param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_1 != (QAbstractState *)0x0) {
    iVar1 = FUN_415c87c8();
    bVar2 = (*(uint *)(iVar1 + 0x40) & 0x7fffffff) == 2;
  }
  return bVar2;
}
