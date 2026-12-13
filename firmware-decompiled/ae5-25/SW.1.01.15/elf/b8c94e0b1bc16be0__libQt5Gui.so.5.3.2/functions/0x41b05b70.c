// 功能：功能未能确认；可见对 QImageIOHandler::QImageIOHandler 的调用。
// 名称：FUN_41b05b70
// 地址：0x41b05b70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b05b70(QImageIOHandler *param_1)

{
  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41b061e8_1_41bf1c04;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 **)(param_1 + 0x14) = &QArrayData::shared_null;
  return param_1;
}
