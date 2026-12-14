// 功能：实现 isItemHidden：检查条件或比较数据并返回判断结果；调用 QListWidget::isItemHidden、row、FUN_419353d4，读写参数对象字段，返回处理结果。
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
