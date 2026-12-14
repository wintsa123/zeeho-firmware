// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f46c、QWidget::isVisible、QStackedWidget::currentWidget、QWidget::mapFromGlobal、QRect::contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f472
// 地址：0x1f472
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f472(int *param_1,undefined4 param_2,undefined4 param_3)

{
  QWidget *this;
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  QPoint aQStack_30 [8];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  this = (QWidget *)FUN_0001f46c();
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    FUN_0001f46c(param_1);
    iVar1 = QStackedWidget::currentWidget();
    if (iVar1 != 0) {
      local_28 = param_2;
      uStack_24 = param_3;
      QWidget::mapFromGlobal(aQStack_30);
      iVar1 = *(int *)(iVar1 + 0x14);
      local_20 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      iStack_1c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_28 = 0;
      uStack_24 = 0;
      iVar1 = QRect::contains((QPoint *)&local_28,SUB41(aQStack_30,0));
      if (iVar1 != 0) {
        pcVar3 = *(code **)(*param_1 + 0x24);
        FUN_0001f46c(param_1);
        uVar2 = QStackedWidget::currentIndex();
        uVar2 = (*pcVar3)(param_1,uVar2);
        return uVar2;
      }
    }
  }
  return 0;
}
