// 功能：功能未能确认；函数体调用了 FUN_4194f64c、FUN_4194e548。
// 名称：row
// 地址：0x4194ebc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::row(QTableWidgetItem const*) const */

QTableWidgetItem * QTableWidget::row(QTableWidgetItem *param_1)

{
  undefined4 uVar1;
  QTableWidgetItem *local_18 [4];

  local_18[0] = param_1;
  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_4194e548(local_18,uVar1);
  return local_18[0];
}
