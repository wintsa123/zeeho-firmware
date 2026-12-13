// 功能：QStateMachinePrivate：判断是否为 Compound。
// 名称：isCompound
// 地址：0x415c1c94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isCompound(QAbstractState const*) const */

byte QStateMachinePrivate::isCompound(QAbstractState *param_1)

{
  byte bVar1;
  QAbstractState *pQVar2;
  int iVar3;
  QAbstractState *pQVar4;
  QAbstractState *in_r1;
  undefined1 auStack_14 [8];

  pQVar2 = (QAbstractState *)toStandardState(in_r1);
  if ((pQVar2 == (QAbstractState *)0x0) ||
     (((*(char *)(*(int *)(pQVar2 + 4) + 0x43) < '\0' &&
       (pQVar4 = (QAbstractState *)rootState((QStateMachinePrivate *)param_1), pQVar2 != pQVar4)) ||
      (iVar3 = isParallel(pQVar2), iVar3 != 0)))) {
    bVar1 = 0;
  }
  else {
    FUN_415c90a6(auStack_14,*(undefined4 *)(pQVar2 + 4));
    bVar1 = FUN_415c5fe2(auStack_14);
    bVar1 = bVar1 ^ 1;
    FUN_415c64fa(auStack_14);
  }
  return bVar1;
}
