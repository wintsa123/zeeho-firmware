// 功能：功能未能确认；可见对 QSizePolicy::setControlType、QSizePolicy::transpose 的调用。
// 名称：FUN_418efd58
// 地址：0x418efd58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418efd58(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;

  uVar1 = *(undefined4 *)(param_1 + 4);
  local_14 = 0x70000;
  QSizePolicy::setControlType((QSizePolicy *)&local_14,1,param_3,0x70000,param_1);
  if (*(int *)(param_1 + 0x118) == 2) {
    QSizePolicy::transpose((QSizePolicy *)&local_14);
  }
  QWidget::setSizePolicy(uVar1,local_14);
  QWidget::setAttribute(uVar1,0x44,0);
  FUN_418f056a(param_1);
  return;
}
