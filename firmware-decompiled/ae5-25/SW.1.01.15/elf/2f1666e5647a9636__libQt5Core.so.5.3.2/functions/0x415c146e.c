// 功能：QStateMachinePrivate：判断是否为 Parallel。
// 名称：isParallel
// 地址：0x415c146e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::isParallel(QAbstractState const*) */

bool QStateMachinePrivate::isParallel(QAbstractState *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = toStandardState(param_1);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x50) == 1;
  }
  return bVar2;
}
