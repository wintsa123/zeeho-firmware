// 功能：功能未能确认；可见对 QColor::setRgb、QColor::light 的调用。
// 名称：standardPalette
// 地址：0x41898272
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::standardPalette() const */

QStyle * __thiscall QStyle::standardPalette(QStyle *this)

{
  QColor aQStack_98 [16];
  QColor aQStack_88 [16];
  QColor aQStack_78 [16];
  QColor aQStack_68 [16];
  QColor aQStack_58 [16];
  QColor aQStack_48 [16];
  QBrush aQStack_38 [20];

  QColor::setRgb((int)aQStack_98,0xd4,0xd0,200);
  QColor::light((int)aQStack_88);
  QColor::dark((int)aQStack_78);
  QColor::QColor(aQStack_68,5);
  QColor::QColor(aQStack_58,2);
  QColor::QColor(aQStack_48,2);
  QColor::QColor((QColor *)aQStack_38,3);
  QPalette::QPalette((QPalette *)this,aQStack_58,aQStack_98,aQStack_88,aQStack_78,aQStack_68,
                     aQStack_48,(QColor *)aQStack_38);
  QBrush::QBrush(aQStack_38,aQStack_78,1);
  QPalette::setBrush(this,1,0,aQStack_38);
  QBrush::~QBrush(aQStack_38);
  QBrush::QBrush(aQStack_38,aQStack_78,1);
  QPalette::setBrush(this,1,6,aQStack_38);
  QBrush::~QBrush(aQStack_38);
  QBrush::QBrush(aQStack_38,aQStack_78,1);
  QPalette::setBrush(this,1,8,aQStack_38);
  QBrush::~QBrush(aQStack_38);
  QBrush::QBrush(aQStack_38,aQStack_98,1);
  QPalette::setBrush(this,1,9,aQStack_38);
  QBrush::~QBrush(aQStack_38);
  return this;
}
