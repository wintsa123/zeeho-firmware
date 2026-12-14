// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fc1ba、QAbstractSlider::setRange、QAbstractSlider::setPageStep、QWidget::layoutDirection、QWidget::update，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418fcfc4
// 地址：0x418fcfc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fcfc4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_34;
  int local_30;
  int iStack_2c;

  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1b0) << 0x1f)) {
    *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    iVar4 = *(int *)(iVar3 + 0x18);
    iVar2 = *(int *)(iVar3 + 0x10);
    iVar5 = *(int *)(iVar3 + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x14);
    FUN_418fc1ba(&local_30,*(undefined4 *)(param_1 + 0x18c));
    local_34 = 4;
    iVar2 = (iVar4 - iVar2) + 1;
    iVar3 = (iVar5 - iVar3) + 1;
    while( true ) {
      iVar5 = iStack_2c;
      iVar4 = local_30;
      QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x130),0,local_30 - iVar2);
      QAbstractSlider::setPageStep(*(QAbstractSlider **)(param_1 + 0x130),iVar2);
      QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x134),0,iVar5 - iVar3);
      QAbstractSlider::setPageStep(*(QAbstractSlider **)(param_1 + 0x134),iVar3);
      iVar1 = QWidget::layoutDirection();
      if (iVar1 == 1) {
        QWidget::update(*(QWidget **)(param_1 + 0x150));
      }
      QAbstractScrollAreaPrivate::_q_showOrHideScrollBars();
      iVar1 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
      iVar6 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1;
      iVar1 = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1;
      if (iVar6 != iVar2) {
        FUN_418fce20(param_1);
      }
      FUN_418fc1ba(&local_30,*(undefined4 *)(param_1 + 0x18c));
      if (((((iVar6 == iVar2) && (iVar1 == iVar3)) && (local_30 == iVar4)) && (iVar5 == iStack_2c))
         || (local_34 = local_34 + -1, local_34 == 0)) break;
      iVar2 = iVar6;
      iVar3 = iVar1;
    }
    *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) & 0xfe;
  }
  return;
}
