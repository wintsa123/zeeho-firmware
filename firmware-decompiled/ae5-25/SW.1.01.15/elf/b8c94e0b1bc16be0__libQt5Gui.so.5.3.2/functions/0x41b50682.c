// 功能：功能未能确认；可见对 detach、QRawFont::QRawFont 的调用。
// 名称：clear
// 地址：0x41b50682
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::clear() */

void QGlyphRun::clear(void)

{
  QGlyphRun *in_r0;
  int iVar1;
  undefined4 *local_1c [2];

  detach(in_r0);
  iVar1 = *(int *)in_r0;
  QRawFont::QRawFont((QRawFont *)local_1c);
  QRawFont::operator=((QRawFont *)(iVar1 + 0xc),(QRawFont *)local_1c);
  QRawFont::~QRawFont((QRawFont *)local_1c);
  *(undefined4 *)(*(int *)in_r0 + 0x20) = 0;
  local_1c[0] = &QArrayData::shared_null;
  setPositions((QVector *)in_r0);
  FUN_41ad9e1c((QRawFont *)local_1c);
  local_1c[0] = &QArrayData::shared_null;
  setGlyphIndexes((QVector *)in_r0);
  FUN_41af537c((QRawFont *)local_1c);
  return;
}
