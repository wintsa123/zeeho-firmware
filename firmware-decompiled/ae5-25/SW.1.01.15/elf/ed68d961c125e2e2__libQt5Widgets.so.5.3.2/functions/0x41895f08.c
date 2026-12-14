// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QWidget::window、QWidget::mapTo、QWindow::setGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41895f08
// 地址：0x41895f08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41895f08(int param_1)

{
  QRect *pQVar1;
  int iVar2;
  QWidget *this;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  this = *(QWidget **)(param_1 + 4);
  pQVar1 = (QRect *)FUN_4186e0fe(param_1 + 0x100);
  iVar2 = *(int *)(this + 0x14);
  if ((0 < *(int *)(iVar2 + 0x1c)) && (0 < *(int *)(iVar2 + 0x18))) {
    if ((*(byte *)(param_1 + 0x120) & 1) == 0) {
      QWidget::window(this);
      QWidget::mapTo((QWidget *)&local_38,(QPoint *)this);
      iVar2 = *(int *)(this + 0x14);
      local_30 = local_38;
      local_28 = local_38 + (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_2c = local_34;
      local_24 = local_34 + (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
    }
    else {
      local_28 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      local_30 = 0;
      local_2c = 0;
      local_24 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    }
  }
  QWindow::setGeometry(pQVar1);
  return;
}
