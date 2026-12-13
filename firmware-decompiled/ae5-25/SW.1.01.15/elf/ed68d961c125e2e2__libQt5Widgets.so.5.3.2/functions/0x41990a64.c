// 功能：构造 QPixmapColorizeFilter 对象。
// 名称：QPixmapColorizeFilter
// 地址：0x41990a64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapColorizeFilter::QPixmapColorizeFilter(QObject*) */

QPixmapColorizeFilter * __thiscall
QPixmapColorizeFilter::QPixmapColorizeFilter(QPixmapColorizeFilter *this,QObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QColor aQStack_28 [20];

  puVar1 = operator_new(0x5c);
  FUN_41991764();
  *puVar1 = &DAT_41a282a4;
  QColor::invalidate();
  QPixmapFilter::QPixmapFilter((QPixmapFilter *)this,puVar1,1,param_1);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a34118;
  QColor::setRgb((int)aQStack_28,0,0,0xc0);
  QColor::operator=((QColor *)(iVar2 + 0x44),aQStack_28);
  *(undefined4 *)(iVar2 + 0x54) = 0x3f800000;
  *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfc | 1;
  return this;
}
