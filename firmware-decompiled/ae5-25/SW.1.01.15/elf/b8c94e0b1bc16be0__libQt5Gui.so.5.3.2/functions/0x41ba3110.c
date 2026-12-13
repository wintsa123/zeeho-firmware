// 功能：功能未能确认；可见对 QImage 的调用。
// 名称：FUN_41ba3110
// 地址：0x41ba3110
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ba3110(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ba3110_1_41bf2c60;
  QImage::~QImage((QImage *)(param_1 + 0x16));
  *param_1 = &DAT_41bf2c2c;
  FUN_41ba2f9c(param_1 + 0x10);
  FUN_41ba2f9c(param_1 + 0xe);
  return param_1;
}
