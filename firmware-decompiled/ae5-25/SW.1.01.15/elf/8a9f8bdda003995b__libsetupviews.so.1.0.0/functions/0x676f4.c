// 功能：构造 QStyleOptionViewItem 对象。
// 名称：QStyleOptionViewItem
// 地址：0x676f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QStyleOptionViewItem::QStyleOptionViewItem(QStyleOptionViewItem const&) */

QStyleOptionViewItem * __thiscall
QStyleOptionViewItem::QStyleOptionViewItem(QStyleOptionViewItem *this,QStyleOptionViewItem *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QStyleOption::QStyleOption((QStyleOption *)this,4,10);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined4 *)(this + 0x44) = 0xffffffff;
  QFont::QFont((QFont *)(this + 0x48));
  *(undefined4 *)(this + 0x54) = 0;
  QLocale::QLocale((QLocale *)(this + 0x58));
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  QIcon::QIcon((QIcon *)(this + 0x74));
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  QBrush::QBrush((QBrush *)(this + 0x80));
  QStyleOption::operator=((QStyleOption *)this,(QStyleOption *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = uVar2;
  QFont::operator=((QFont *)(this + 0x48),(QFont *)(param_1 + 0x48));
  this[0x50] = param_1[0x50];
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  QLocale::operator=((QLocale *)(this + 0x58),(QLocale *)(param_1 + 0x58));
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = uVar1;
  *(undefined4 *)(this + 0x68) = uVar2;
  *(undefined4 *)(this + 0x6c) = uVar3;
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  QIcon::operator=((QIcon *)(this + 0x74),(QIcon *)(param_1 + 0x74));
  QString::operator=((QString *)(this + 0x78),(QString *)(param_1 + 0x78));
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  QBrush::operator=((QBrush *)(this + 0x80),(QBrush *)(param_1 + 0x80));
  return this;
}
