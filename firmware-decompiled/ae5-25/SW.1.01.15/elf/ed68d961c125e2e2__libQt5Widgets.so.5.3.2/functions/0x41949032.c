// 功能：功能未能确认；通过 *in_r1 + 0xe4 处的函数指针间接调用。
// 名称：visualItemRect
// 地址：0x41949032
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::visualItemRect(QListWidgetItem const*) const */

QListWidgetItem * QListWidget::visualItemRect(QListWidgetItem *param_1)

{
  undefined4 uVar1;
  int *in_r1;
  QListWidgetItem *apQStack_20 [4];

  apQStack_20[0] = param_1;
  uVar1 = FUN_4194af5c(*(undefined4 *)(in_r1[1] + 0x18c));
  FUN_41948f12(apQStack_20,uVar1);
  (**(code **)(*in_r1 + 0xe4))(param_1);
  return param_1;
}
