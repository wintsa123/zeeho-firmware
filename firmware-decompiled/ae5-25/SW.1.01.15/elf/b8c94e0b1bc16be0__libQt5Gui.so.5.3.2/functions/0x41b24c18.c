// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// 名称：FUN_41b24c18
// 地址：0x41b24c18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b24c18(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = 0;
  param_1[1] = &QArrayData::shared_null;
  *(undefined2 *)(param_1 + 2) = 0x101;
  QFont::QFont((QFont *)(param_1 + 4));
  return param_1;
}
