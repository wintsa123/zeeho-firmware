// 功能：调用 QAbstractAnimation::stateChanged 处理状态变化。
// 名称：FUN_414d4c08
// 地址：0x414d4c08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d4c08(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QObject *this;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30;
  QObject *local_2c;

  iVar5 = *(int *)(param_1 + 0x40);
  if (iVar5 == param_2) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x54);
  this = *(QObject **)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 0x4c);
  iVar6 = *(int *)(param_1 + 0x44);
  if ((param_2 - 1U < 2) && (iVar5 == 0)) {
    if (iVar6 == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(param_1 + 0x50) == -1) {
      uVar1 = (**(code **)(*(int *)this + 0x30))(this);
    }
    else {
      uVar1 = QAbstractAnimation::totalDuration((QAbstractAnimation *)this);
    }
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
  }
  *(int *)(param_1 + 0x40) = param_2;
  local_30 = 0;
  if (this != (QObject *)0x0) {
    local_30 = QtSharedPointer::ExternalRefCountData::getAndRef(this);
  }
  local_2c = this;
  if (*(QAbstractAnimation **)(param_1 + 0x5c) == (QAbstractAnimation *)0x0) {
    bVar4 = true;
  }
  else {
    iVar2 = QAbstractAnimation::state(*(QAbstractAnimation **)(param_1 + 0x5c));
    bVar4 = iVar2 == 0;
  }
  if (iVar5 == 2) {
    if ((param_2 == 1) && (*(char *)(param_1 + 0x59) != '\0')) {
      FUN_414d42ee();
    }
    FUN_414d4852(this);
  }
  else if (param_2 == 2) {
    FUN_414d4b2e(this,bVar4);
  }
  (**(code **)(*(int *)this + 0x38))(this,param_2,iVar5);
  if ((((local_30 != 0) && (*(int *)(local_30 + 4) != 0)) && (local_2c != (QObject *)0x0)) &&
     (((*(int *)(param_1 + 0x40) == param_2 &&
       (QAbstractAnimation::stateChanged((QAbstractAnimation *)this,param_2,iVar5), local_30 != 0))
      && ((*(int *)(local_30 + 4) != 0 &&
          ((local_2c != (QObject *)0x0 && (*(int *)(param_1 + 0x40) == param_2)))))))) {
    if (param_2 == 0) {
      iVar5 = (**(code **)(*(int *)this + 0x30))(this);
      if (*(char *)(param_1 + 0x58) != '\0') {
        QObject::deleteLater(this);
      }
      if ((iVar5 != -1) && (-1 < *(int *)(param_1 + 0x50))) {
        if (iVar6 == 0) {
          if (iVar3 * iVar7 + iVar7 != *(int *)(param_1 + 0x50) * iVar5) goto LAB_414d4d4e;
        }
        else if ((iVar6 != 1) || (iVar7 != 0)) goto LAB_414d4d4e;
      }
      QAbstractAnimation::finished((QAbstractAnimation *)this);
    }
    else if (((param_2 == 2) && (iVar5 == 0)) && (bVar4 != false)) {
      FUN_414d42ee();
      QAbstractAnimation::setCurrentTime((QAbstractAnimation *)this,*(int *)(param_1 + 0x48));
    }
  }
LAB_414d4d4e:
  FUN_414d5726(&local_30);
  return;
}
