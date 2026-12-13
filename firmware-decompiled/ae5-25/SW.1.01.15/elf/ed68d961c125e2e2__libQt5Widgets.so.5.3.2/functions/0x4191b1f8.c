// 功能：QProgressDialog：设置 CancelButton。
// 名称：setCancelButton
// 地址：0x4191b1f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setCancelButton(QPushButton*) */

void QProgressDialog::setCancelButton(QPushButton *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *in_r1;
  int in_r2;
  int in_r3;
  int iVar3;
  int local_20;
  int local_1c;

  iVar3 = *(int *)(param_1 + 4);
  local_20 = in_r2;
  local_1c = in_r3;
  if (*(int **)(iVar3 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x158) + 0x10))();
  }
  *(QWidget **)(iVar3 + 0x158) = in_r1;
  if (in_r1 != (QWidget *)0x0) {
    if (*(QPushButton **)(*(int *)(in_r1 + 4) + 8) == param_1) {
      QWidget::hide(in_r1);
    }
    else {
      QWidget::setParent();
    }
    QObject::connect((Connection *)&local_20,*(undefined4 *)(iVar3 + 0x158),"2clicked()",param_1,
                     "2canceled()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  iVar1 = QWidget::isVisible((QWidget *)param_1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = (*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10))
            + 1;
  }
  (**(code **)(*(int *)param_1 + 0x38))((Connection *)&local_20,param_1);
  if (iVar3 < local_20) {
    iVar3 = local_20;
  }
  iVar2 = QWidget::isVisible((QWidget *)param_1);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) - *(int *)(*(int *)(param_1 + 0x14) + 0x14))
            + 1;
  }
  (**(code **)(*(int *)param_1 + 0x38))((Connection *)&local_20,param_1);
  if (local_1c < iVar1) {
    local_1c = iVar1;
  }
  QWidget::resize((QWidget *)param_1,iVar3,local_1c);
  if (in_r1 != (QWidget *)0x0) {
    QWidget::show(in_r1);
  }
  return;
}
