// 功能：QSequentialAnimationGroup：更新 CurrentTime。
// 名称：updateCurrentTime
// 地址：0x414d89bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::updateCurrentTime(int) */

void QSequentialAnimationGroup::updateCurrentTime(int param_1)

{
  uint *puVar1;
  int in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  QListData *this;
  int local_28;
  int local_24;

  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 100) == 0) {
    return;
  }
  this = (QListData *)(iVar4 + 0x6c);
  local_28 = param_1;
  local_24 = in_r1;
  FUN_414d8840(&local_28,iVar4);
  while (local_28 < *(int *)(*(int *)(iVar4 + 0x6c) + 0xc) - *(int *)(*(int *)(iVar4 + 0x6c) + 8)) {
    FUN_414d902c(this);
    puVar1 = *(uint **)(iVar4 + 0x6c);
    iVar2 = puVar1[3] * 4 + -4;
    if (1 < *puVar1) {
      uVar5 = puVar1[2];
      FUN_414d902c(this);
      puVar1 = *(uint **)(iVar4 + 0x6c);
      iVar2 = iVar2 + uVar5 * -4 + puVar1[2] * 4;
    }
    QListData::erase(this,(void **)((int)puVar1 + iVar2 + 0x10));
  }
  iVar2 = *(int *)(iVar4 + 0x70);
  iVar3 = *(int *)(iVar4 + 0x54);
  if (iVar2 < iVar3) {
LAB_414d8a38:
    FUN_414d889e(iVar4,&local_28);
  }
  else if (iVar2 == iVar3) {
    if (*(int *)(iVar4 + 0x68) < local_28) goto LAB_414d8a38;
    if (local_28 < *(int *)(iVar4 + 0x68)) goto LAB_414d8a80;
  }
  else if (iVar3 < iVar2) {
LAB_414d8a80:
    FUN_414d87ae(iVar4,&local_28);
  }
  FUN_414d85ec(iVar4,local_28,0);
  if (*(QAbstractAnimation **)(iVar4 + 100) == (QAbstractAnimation *)0x0) {
    *(undefined4 *)(iVar4 + 0x4c) = 0;
  }
  else {
    QAbstractAnimation::setCurrentTime(*(QAbstractAnimation **)(iVar4 + 100),in_r1 - local_24);
    iVar2 = FUN_414d8682(iVar4);
    if (iVar2 == 0) goto LAB_414d8a74;
    *(int *)(iVar4 + 0x4c) =
         *(int *)(iVar4 + 0x4c) +
         (*(int *)(*(int *)(*(int *)(iVar4 + 100) + 4) + 0x48) - (in_r1 - local_24));
  }
  QAbstractAnimation::stop((QAbstractAnimation *)param_1);
LAB_414d8a74:
  *(undefined4 *)(iVar4 + 0x70) = *(undefined4 *)(iVar4 + 0x54);
  return;
}
