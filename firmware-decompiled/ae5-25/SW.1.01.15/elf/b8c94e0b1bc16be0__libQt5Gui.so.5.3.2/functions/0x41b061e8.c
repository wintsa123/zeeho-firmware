// 功能：功能未能确认；可见对 QImageIOHandler 的调用。
// 名称：FUN_41b061e8
// 地址：0x41b061e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b061e8(QImageIOHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b061e8_1_41bf1c04;
  FUN_41ad6ade(param_1 + 0x14);
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
