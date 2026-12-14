// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d54d8、QUnifiedTimer::instance、QUnifiedTimer::maybeUpdateAnimationsToCurrentTime、QListData::append、FUN_414d5678，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415d9224
// 地址：0x415d9224
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d9224(QAbstractAnimationTimer *param_1,int param_2)

{
  int iVar1;
  QUnifiedTimer *this;
  undefined4 uVar2;
  QListData *this_00;
  QListData *pQVar3;
  QAbstractAnimationTimer *pQVar4;
  int local_1c;

  if (param_2 == 0) {
    this_00 = (QListData *)(param_1 + 0x20);
    param_1[0x1d] = (QAbstractAnimationTimer)0x0;
    pQVar4 = param_1;
    local_1c = param_2;
    iVar1 = FUN_414d54d8(this_00);
    if (iVar1 == 0) {
      this = (QUnifiedTimer *)QUnifiedTimer::instance();
      QUnifiedTimer::maybeUpdateAnimationsToCurrentTime(this);
    }
    pQVar3 = (QListData *)(param_1 + 0x24);
    iVar1 = FUN_414d54d8(pQVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_414d54d8(this_00);
      if (iVar1 == 0) {
        if (**(uint **)(param_1 + 0x20) < 2) {
          uVar2 = QListData::append(this_00,pQVar3);
        }
        else {
          iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 8);
          uVar2 = FUN_414d5678(this_00,0x7fffffff,*(int *)(*(int *)(param_1 + 0x24) + 0xc) - iVar1,
                               iVar1,pQVar4);
        }
        FUN_414d3af2(uVar2,*(int *)(param_1 + 0x20) + 0x10 +
                           *(int *)(*(int *)(param_1 + 0x20) + 0xc) * 4,
                     *(int *)(param_1 + 0x24) + 0x10 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 4);
      }
      else if (*(uint **)(param_1 + 0x24) != *(uint **)(param_1 + 0x20)) {
        FUN_414d5780(&local_1c,pQVar3);
        iVar1 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = local_1c;
        local_1c = iVar1;
        FUN_414d5570(&local_1c);
      }
    }
    local_1c = *(int *)(param_1 + 0x24);
    *(undefined1 **)(param_1 + 0x24) = QListData::shared_null;
    FUN_414d5570(&local_1c);
    iVar1 = FUN_414d54d8(this_00);
    if (iVar1 == 0) {
      (**(code **)(*(int *)param_1 + 0x34))(param_1);
    }
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_1[0x1e] = (QAbstractAnimationTimer)0x0;
  iVar1 = FUN_414d54d8(param_1 + 0x20);
  if (iVar1 != 0) {
    QUnifiedTimer::resumeAnimationTimer(param_1);
    QUnifiedTimer::stopAnimationTimer(param_1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}
