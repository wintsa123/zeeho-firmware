// 功能：QSequentialAnimationGroup：更新 Direction。
// 名称：updateDirection
// 地址：0x414d8422
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialAnimationGroup::updateDirection(QAbstractAnimation::Direction) */

void QSequentialAnimationGroup::updateDirection
               (QAbstractAnimation *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
               )

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = QAbstractAnimation::state(param_1);
  if ((iVar1 == 0) || (*(QAbstractAnimation **)(iVar2 + 100) == (QAbstractAnimation *)0x0)) {
    return;
  }
  QAbstractAnimation::setDirection
            (*(QAbstractAnimation **)(iVar2 + 100),param_2,extraout_r2,param_4);
  return;
}
