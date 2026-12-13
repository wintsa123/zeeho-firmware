// 功能：功能未能确认；可见对 QFileInfo::QFileInfo 的调用。
// 名称：FUN_41920da4
// 地址：0x41920da4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41920da4(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_4186dff2();
  QFileInfo::QFileInfo((QFileInfo *)(param_1 + 1),(QFileInfo *)(param_2 + 1));
  return param_1;
}
