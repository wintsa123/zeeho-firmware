// 功能：QParallelAnimationGroup：更新 状态。
// 名称：updateState
// 地址：0x414d9614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QParallelAnimationGroup::updateState(QAbstractAnimation::State, QAbstractAnimation::State) */

void __thiscall
QParallelAnimationGroup::updateState(QParallelAnimationGroup *this,int param_2,int param_3)

{
  Node *pNVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QAbstractAnimation *this_00;
  undefined8 uVar6;
  Node *local_1c;

  iVar4 = *(int *)(this + 4);
  QAbstractAnimation::updateState();
  if (param_2 == 1) {
    iVar4 = iVar4 + 0x60;
    for (iVar5 = 0; iVar3 = FUN_414d8e6e(iVar4), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_414d8e5e(iVar4,iVar5);
      iVar3 = QAbstractAnimation::state((QAbstractAnimation *)*puVar2);
      if (iVar3 == 2) {
        FUN_414d8e5e(iVar4,iVar5);
        QAbstractAnimation::pause();
      }
    }
  }
  else if (param_2 == 2) {
    FUN_414d930c(iVar4);
    for (iVar5 = 0; iVar3 = FUN_414d8e6e(iVar4 + 0x60), iVar5 < iVar3; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_414d8e5e(iVar4 + 0x60,iVar5);
      this_00 = (QAbstractAnimation *)*puVar2;
      if (param_3 == 0) {
        QAbstractAnimation::stop(this_00);
      }
      QAbstractAnimation::setDirection(this_00,*(undefined4 *)(iVar4 + 0x44));
      iVar3 = FUN_414d941a(iVar4,this_00,param_3 == 0);
      if (iVar3 != 0) {
        QAbstractAnimation::start(this_00,0);
      }
    }
  }
  else if (param_2 == 0) {
    for (iVar5 = 0; uVar6 = FUN_414d8e6e(iVar4 + 0x60),
        local_1c = (Node *)((ulonglong)uVar6 >> 0x20), iVar5 < (int)uVar6; iVar5 = iVar5 + 1) {
      puVar2 = (undefined4 *)FUN_414d8e5e(iVar4 + 0x60,iVar5);
      QAbstractAnimation::stop((QAbstractAnimation *)*puVar2);
    }
    for (pNVar1 = (Node *)FUN_414d9828(iVar4 + 100); FUN_414d97d8(iVar4 + 100),
        pNVar1 != *(Node **)(iVar4 + 100); pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      QObject::disconnect(*(QObject **)(pNVar1 + 8),(char *)0x0,*(QObject **)(iVar4 + 4),
                          "1_q_uncontrolledAnimationFinished()");
    }
    *(undefined1 **)(iVar4 + 100) = QHashData::shared_null;
    local_1c = pNVar1;
    FUN_414d9750(&local_1c);
    return;
  }
  return;
}
