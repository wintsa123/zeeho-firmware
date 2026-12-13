// 功能：功能未能确认；可见对 QAbstractItemModel::supportedDropActions 的调用。
// 名称：supportedDropActions
// 地址：0x4158e62c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::supportedDropActions() const */

uint QStringListModel::supportedDropActions(void)

{
  uint uVar1;

  uVar1 = QAbstractItemModel::supportedDropActions();
  return uVar1 | 2;
}
