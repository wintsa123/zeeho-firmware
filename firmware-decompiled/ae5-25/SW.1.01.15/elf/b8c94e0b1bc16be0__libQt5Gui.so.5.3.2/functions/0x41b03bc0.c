// 功能：功能未能确认；可见对 QIcon 的调用。
// 名称：FUN_41b03bc0
// 地址：0x41b03bc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03bc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b03bc0_1_41bebb50;
  QIcon::~QIcon((QIcon *)(param_1 + 6));
  FUN_41b03b98(param_1);
  return param_1;
}
