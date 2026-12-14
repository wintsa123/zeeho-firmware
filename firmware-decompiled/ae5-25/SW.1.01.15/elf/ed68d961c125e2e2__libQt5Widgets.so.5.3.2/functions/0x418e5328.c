// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e7078、QToolBar::orientation、QToolBar::setOrientation、QWidget::maximumSize、QWidget::minimumSize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5328
// 地址：0x418e5328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5328(int *param_1,int param_2)

{
  QToolBar *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  (**(code **)(*param_1 + 0x34))();
  this = (QToolBar *)FUN_418e7078();
  if (this != (QToolBar *)0x0) {
    iVar1 = *(int *)(this + 0x14);
    iVar5 = *(int *)(iVar1 + 0x10);
    iVar4 = *(int *)(iVar1 + 0x14);
    if (param_2 - 2U < 2) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    iVar3 = *(int *)(iVar1 + 0x18);
    iVar1 = QToolBar::orientation(this);
    if (iVar1 != iVar2) {
      QToolBar::setOrientation(this,iVar2);
    }
    (**(code **)(*(int *)this + 0x38))(&local_40,this);
    QWidget::maximumSize();
    if (local_38 <= local_40) {
      local_40 = local_38;
    }
    iVar1 = local_3c;
    if (local_34 <= local_3c) {
      iVar1 = local_34;
    }
    QWidget::minimumSize();
    if (local_40 < local_30) {
      local_40 = local_30;
    }
    if (iVar1 < local_2c) {
      iVar1 = local_2c;
    }
    FUN_41876a52((QRect *)&local_30,*(int *)(this + 0x14) + 0x10);
    if ((local_30 != local_40) || (local_2c != iVar1)) {
      local_28 = local_40 + iVar5 + -1;
      local_24 = iVar1 + iVar4 + -1;
      local_30 = iVar5;
      local_2c = iVar4;
      iVar1 = QWidget::layoutDirection();
      if (iVar1 == 1) {
        local_30 = local_30 + (iVar3 - local_28);
        local_28 = iVar3;
      }
      QWidget::setGeometry((QWidget *)this,(QRect *)&local_30);
    }
  }
  return;
}
