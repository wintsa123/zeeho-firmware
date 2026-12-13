// 功能：构造 QStyleOptionHeader 对象。
// 名称：QStyleOptionHeader
// 地址：0x41899196
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionHeader::QStyleOptionHeader() */

QStyleOptionHeader * __thiscall QStyleOptionHeader::QStyleOptionHeader(QStyleOptionHeader *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,1,8);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x3c));
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 1;
  return this;
}
