// 功能：构造 QGraphicsBlurEffect 对象。
// 名称：QGraphicsBlurEffect
// 地址：0x4198f0a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsBlurEffect::QGraphicsBlurEffect(QObject*) */

QGraphicsBlurEffect * __thiscall
QGraphicsBlurEffect::QGraphicsBlurEffect(QGraphicsBlurEffect *this,QObject *param_1)

{
  QGraphicsEffectPrivate *pQVar1;
  QPixmapBlurFilter *this_00;

  pQVar1 = operator_new(0x5c);
  FUN_4198fccc();
  *(undefined **)pQVar1 = &DAT_41a28244;
  this_00 = operator_new(8);
  QPixmapBlurFilter::QPixmapBlurFilter(this_00,(QObject *)0x0);
  *(QPixmapBlurFilter **)(pQVar1 + 0x58) = this_00;
  QGraphicsEffect::QGraphicsEffect((QGraphicsEffect *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33e7c;
  QPixmapBlurFilter::setBlurHints(*(QPixmapBlurFilter **)(*(int *)(this + 4) + 0x58),0);
  return this;
}
