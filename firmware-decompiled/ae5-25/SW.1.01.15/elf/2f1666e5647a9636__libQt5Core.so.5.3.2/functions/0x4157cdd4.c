// 功能：功能未能确认。
// 名称：doSetSupportedDragActions
// 地址：0x4157cdd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::doSetSupportedDragActions(QFlags<Qt::DropAction>) */

void __thiscall
QAbstractItemModel::doSetSupportedDragActions(QAbstractItemModel *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x50) = param_2;
  return;
}
