// 功能：QProgressBar：设置 Orientation。
// 名称：setOrientation
// 地址：0x418f01a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setOrientation(Qt::Orientation) */

void QProgressBar::setOrientation(QWidget *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_14;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + 0x118);
  if (iVar1 != param_2) {
    *(int *)(iVar2 + 0x118) = param_2;
    local_14 = param_2;
    iVar1 = QWidget::testAttribute_helper(param_1,0x44,param_3,iVar1,param_1);
    if (iVar1 == 0) {
      local_14 = QWidget::sizePolicy(param_1);
      QSizePolicy::transpose((QSizePolicy *)&local_14);
      QWidget::setSizePolicy(param_1,local_14);
      QWidget::setAttribute(param_1,0x44,0);
    }
    FUN_418f056a(iVar2);
    QWidget::update(param_1);
    QWidget::updateGeometry(param_1);
  }
  return;
}
