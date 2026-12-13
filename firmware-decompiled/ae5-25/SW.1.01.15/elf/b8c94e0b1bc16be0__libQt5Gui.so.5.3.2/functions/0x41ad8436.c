// 功能：QWindowSystemInterface：处理 Drop。
// 名称：handleDrop
// 地址：0x41ad8436
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleDrop(QWindow*, QMimeData const*, QPoint const&,
   QFlags<Qt::DropAction>) */

undefined4 QWindowSystemInterface::handleDrop(undefined4 param_1)

{
  QGuiApplicationPrivate::processDrop();
  return param_1;
}
