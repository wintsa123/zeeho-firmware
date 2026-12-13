// 功能：功能未能确认；可见对 row 的调用。
// 名称：isItemHidden
// 地址：0x41948fee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::isItemHidden(QListWidgetItem const*) const */

void QListWidget::isItemHidden(QListWidgetItem *param_1)

{
  undefined4 uVar1;

  uVar1 = row(param_1);
  FUN_419353d4(*(undefined4 *)(param_1 + 4),uVar1);
  return;
}
