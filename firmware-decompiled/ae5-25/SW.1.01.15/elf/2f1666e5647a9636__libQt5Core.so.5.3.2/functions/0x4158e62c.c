// 功能：实现 supportedDropActions：处理相关业务逻辑；调用 QStringListModel::supportedDropActions、QAbstractItemModel::supportedDropActions，返回处理结果。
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
