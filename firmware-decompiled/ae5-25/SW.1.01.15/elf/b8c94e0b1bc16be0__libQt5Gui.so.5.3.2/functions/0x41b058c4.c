// 功能：功能未能确认；可见对 QImageIOHandler 的调用。
// 名称：FUN_41b058c4
// 地址：0x41b058c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b058c4(QImageIOHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b058c4_1_41bf1bb0;
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
