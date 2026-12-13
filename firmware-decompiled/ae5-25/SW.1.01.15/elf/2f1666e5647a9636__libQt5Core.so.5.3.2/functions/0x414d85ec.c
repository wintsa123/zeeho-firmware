// 功能：调用 QSequentialAnimationGroup::currentAnimationChanged 处理状态变化。
// 名称：FUN_414d85ec
// 地址：0x414d85ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d85ec(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  QAbstractAnimation *pQVar4;
  QSequentialAnimationGroup *this;

  iVar3 = (*(int *)(*(int *)(param_1 + 0x60) + 0xc) - *(int *)(*(int *)(param_1 + 0x60) + 8)) + -1;
  if (param_2 <= iVar3) {
    iVar3 = param_2;
  }
  if (iVar3 == -1) {
    *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
    *(undefined4 *)(param_1 + 100) = 0;
  }
  else {
    pQVar4 = *(QAbstractAnimation **)(param_1 + 100);
    if ((*(int *)(param_1 + 0x68) != iVar3) ||
       (piVar1 = (int *)FUN_414d8e5e(param_1 + 0x60,iVar3), (QAbstractAnimation *)*piVar1 != pQVar4)
       ) {
      this = *(QSequentialAnimationGroup **)(param_1 + 4);
      if (pQVar4 != (QAbstractAnimation *)0x0) {
        QAbstractAnimation::stop(pQVar4);
      }
      puVar2 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar3);
      pQVar4 = (QAbstractAnimation *)*puVar2;
      *(QAbstractAnimation **)(param_1 + 100) = pQVar4;
      *(int *)(param_1 + 0x68) = iVar3;
      QSequentialAnimationGroup::currentAnimationChanged(this,pQVar4);
      FUN_414d8584(param_1,param_3);
      return;
    }
  }
  return;
}
