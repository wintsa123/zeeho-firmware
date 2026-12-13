// 功能：QStateMachinePrivate：判断是否为 Atomic。
// 名称：isAtomic
// 地址：0x415c1ce8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isAtomic(QAbstractState const*) const */

int __thiscall QStateMachinePrivate::isAtomic(QStateMachinePrivate *this,QAbstractState *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QAbstractState *pQStack_1c;

  pQStack_1c = param_1;
  iVar2 = toStandardState(param_1);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    FUN_415c90a6(&pQStack_1c,*(undefined4 *)(iVar2 + 4));
    iVar3 = FUN_415c5fe2(&pQStack_1c);
    if (iVar3 != 0) goto LAB_415c1d40;
    bVar1 = true;
  }
  iVar3 = isFinal(param_1);
  if (((iVar3 == 0) && (iVar2 != 0)) && (*(char *)(*(int *)(iVar2 + 4) + 0x43) < '\0')) {
    iVar4 = rootState(this);
    iVar3 = 0;
    if (iVar2 != iVar4) {
      iVar3 = 1;
    }
  }
  if (!bVar1) {
    return iVar3;
  }
LAB_415c1d40:
  FUN_415c64fa(&pQStack_1c);
  return iVar3;
}
