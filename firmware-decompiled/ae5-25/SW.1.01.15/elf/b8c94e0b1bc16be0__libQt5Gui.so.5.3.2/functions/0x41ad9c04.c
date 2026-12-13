// 功能：功能未能确认；可见对 QUrl 的调用。
// 名称：FUN_41ad9c04
// 地址：0x41ad9c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad9c04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ad9c04_1_41bf0c2c;
  QUrl::~QUrl((QUrl *)(param_1 + 3));
  return param_1;
}
