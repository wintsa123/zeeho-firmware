// 功能：功能未能确认；函数体调用了 FUN_4194af5c、FUN_41948f12。
// 名称：indexFromItem
// 地址：0x419491f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::indexFromItem(QListWidgetItem*) const */

QListWidgetItem * QListWidget::indexFromItem(QListWidgetItem *param_1)

{
  undefined4 uVar1;
  int in_r1;

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x18c));
  FUN_41948f12(param_1,uVar1);
  return param_1;
}
