// 功能：构造 QFontPrivate 对象。
// 名称：QFontPrivate
// 地址：0x41b094f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::QFontPrivate() */

QFontPrivate * __thiscall QFontPrivate::QFontPrivate(QFontPrivate *this)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  this[0x20] = (QFontPrivate)0x0;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x10) = 0xbf800000;
  *(undefined4 *)(this + 0x14) = 0xbf800000;
  *(undefined4 *)(this + 0x18) = 0x32050001;
  *(undefined4 *)(this + 0x1c) = 0x10190;
  uVar1 = qt_defaultDpi();
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(ushort *)(this + 0x38) = *(ushort *)(this + 0x38) & 0xfe00 | 0x10;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = 0;
  return this;
}
