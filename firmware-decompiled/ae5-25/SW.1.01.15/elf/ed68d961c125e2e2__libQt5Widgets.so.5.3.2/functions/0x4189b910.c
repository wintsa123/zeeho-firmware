// 功能：构造 QCommonStyle 对象。
// 名称：QCommonStyle
// 地址：0x4189b910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::QCommonStyle() */

QCommonStyle * __thiscall QCommonStyle::QCommonStyle(QCommonStyle *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x88);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x54) = 0xffffffff;
  *(undefined **)this_00 = &DAT_41a2733c;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0xffffffff;
  *(undefined4 *)(this_00 + 100) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x74) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x78) = 0;
  QIcon::QIcon((QIcon *)(this_00 + 0x7c));
  *(undefined4 *)(this_00 + 0x80) = 0x1e;
  *(undefined4 **)(this_00 + 0x84) = &QHashData::shared_null;
  QStyle::QStyle((QStyle *)this,(QStylePrivate *)this_00);
  *(undefined ***)this = &PTR_metaObject_41a28d4c;
  return this;
}
