// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::QWidget、QToolBar::orientation、QSizePolicy::setControlType、QWidget::setSizePolicy，操作全局量 PTR_LAB_41995a5c_1_41a32c9c、PTR_LAB_41995b04_1_41a32d6c，读写参数对象字段，返回处理结果。
// 名称：FUN_41902fc6
// 地址：0x41902fc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41902fc6(QWidget *param_1,QToolBar *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QToolBar *local_14;

  local_14 = param_2;
  QWidget::QWidget(param_1,param_2,0,param_4,param_1);
  *(undefined ***)param_1 = &PTR_LAB_41995a5c_1_41a32c9c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995b04_1_41a32d6c;
  uVar1 = QToolBar::orientation(param_2);
  local_14 = (QToolBar *)0x110000;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  QSizePolicy::setControlType((QSizePolicy *)&local_14,1);
  QWidget::setSizePolicy(param_1,local_14);
  return param_1;
}
