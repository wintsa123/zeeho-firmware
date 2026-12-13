// 功能：功能未能确认；可见对 QPixmap 的调用。
// 名称：FUN_41b042b8
// 地址：0x41b042b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b042b8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b042b8_1_41bebb64;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 6));
  FUN_41b03b98(param_1);
  return param_1;
}
