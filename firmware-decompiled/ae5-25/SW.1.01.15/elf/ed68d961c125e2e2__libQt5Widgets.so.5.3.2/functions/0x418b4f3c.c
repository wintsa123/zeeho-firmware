// 功能：功能未能确认；可见对 QBrush::QBrush、QFont::QFont 的调用。
// 名称：FUN_418b4f3c
// 地址：0x418b4f3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b4f3c(undefined4 *param_1)

{
  *param_1 = 0;
  QBrush::QBrush((QBrush *)(param_1 + 1));
  QFont::QFont((QFont *)(param_1 + 2));
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[5] = &QHashData::shared_null;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xf));
  return param_1;
}
