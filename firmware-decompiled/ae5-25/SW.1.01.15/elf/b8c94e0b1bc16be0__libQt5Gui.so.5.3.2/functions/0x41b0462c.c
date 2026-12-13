// 功能：功能未能确认；可见对 QImageIOHandler::QImageIOHandler 的调用。
// 名称：FUN_41b0462c
// 地址：0x41b0462c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b0462c(QImageIOHandler *param_1,undefined4 param_2)

{
  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_FUN_41b058c4_1_41bf1bb0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
