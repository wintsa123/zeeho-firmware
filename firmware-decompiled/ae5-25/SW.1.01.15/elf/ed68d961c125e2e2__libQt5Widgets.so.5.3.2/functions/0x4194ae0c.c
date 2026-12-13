// 功能：功能未能确认；可见对 QAbstractItemModel::supportedDropActions 的调用。
// 名称：supportedDropActions
// 地址：0x4194ae0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::supportedDropActions() const */

uint __thiscall QListWidget::supportedDropActions(QListWidget *this)

{
  uint uVar1;

  FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  uVar1 = QAbstractItemModel::supportedDropActions();
  return uVar1 | 2;
}
