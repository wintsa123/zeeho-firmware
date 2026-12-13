// 功能：功能未能确认；可见对 QFont::QFont、QTransform::QTransform 的调用。
// 名称：FUN_41b4e6f4
// 地址：0x41b4e6f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e6f4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = &QArrayData::shared_null;
  QFont::QFont((QFont *)(param_1 + 2));
  param_1[4] = 0xbf800000;
  param_1[5] = 0xbf800000;
  param_1[6] = 0xbf800000;
  param_1[7] = 0;
  param_1[8] = 0;
  QTransform::QTransform((QTransform *)(param_1 + 9));
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  QTextOption::QTextOption((QTextOption *)(param_1 + 0x19));
  *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) & 0xe0 | 9;
  return param_1;
}
