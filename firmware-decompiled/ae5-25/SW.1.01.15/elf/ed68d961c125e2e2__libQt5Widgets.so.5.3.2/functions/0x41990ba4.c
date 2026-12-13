// 功能：构造 QPixmapDropShadowFilter 对象。
// 名称：QPixmapDropShadowFilter
// 地址：0x41990ba4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::QPixmapDropShadowFilter(QObject*) */

QPixmapDropShadowFilter * __thiscall
QPixmapDropShadowFilter::QPixmapDropShadowFilter(QPixmapDropShadowFilter *this,QObject *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QObject *pQVar3;

  pQVar3 = param_1;
  puVar1 = operator_new(0x60);
  FUN_41991764();
  *puVar1 = &DAT_41a282b4;
  puVar1[0x11] = 0x41000000;
  puVar1[0x12] = 0x41000000;
  uVar2 = 0xb4;
  QColor::setRgb((int)(puVar1 + 0x13),0x3f,0x3f,0x3f);
  puVar1[0x17] = 0x3f800000;
  QPixmapFilter::QPixmapFilter((QPixmapFilter *)this,puVar1,2,param_1,uVar2,pQVar3);
  *(undefined ***)this = &PTR_metaObject_41a34158;
  return this;
}
