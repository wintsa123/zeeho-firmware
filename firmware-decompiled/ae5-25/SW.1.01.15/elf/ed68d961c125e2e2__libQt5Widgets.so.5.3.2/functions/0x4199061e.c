// 功能：构造 QPixmapBlurFilter 对象。
// 名称：QPixmapBlurFilter
// 地址：0x4199061e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapBlurFilter::QPixmapBlurFilter(QObject*) */

QPixmapBlurFilter * __thiscall
QPixmapBlurFilter::QPixmapBlurFilter(QPixmapBlurFilter *this,QObject *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x4c);
  FUN_41991764();
  *puVar1 = &DAT_41a28294;
  puVar1[0x11] = 0x40a00000;
  puVar1[0x12] = 0;
  QPixmapFilter::QPixmapFilter((QPixmapFilter *)this,puVar1,3,param_1);
  *(undefined ***)this = &PTR_metaObject_41a340d8;
  return this;
}
