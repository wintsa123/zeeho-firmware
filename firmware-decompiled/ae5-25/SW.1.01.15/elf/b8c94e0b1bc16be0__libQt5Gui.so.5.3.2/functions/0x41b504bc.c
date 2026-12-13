// 功能：构造 QGlyphRun 对象。
// 名称：QGlyphRun
// 地址：0x41b504bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::QGlyphRun() */

QGlyphRun * __thiscall QGlyphRun::QGlyphRun(QGlyphRun *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = operator_new(0x34);
  *puVar1 = 0;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  QRawFont::QRawFont((QRawFont *)(puVar1 + 3));
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = puVar1[1] + *(int *)(puVar1[1] + 0xc);
  puVar1[10] = 0;
  iVar3 = puVar1[2];
  iVar2 = *(int *)(iVar3 + 0xc);
  *(undefined4 **)this = puVar1;
  puVar1[0xb] = iVar3 + iVar2;
  puVar1[0xc] = 0;
  FUN_41ade9bc(puVar1);
  return this;
}
