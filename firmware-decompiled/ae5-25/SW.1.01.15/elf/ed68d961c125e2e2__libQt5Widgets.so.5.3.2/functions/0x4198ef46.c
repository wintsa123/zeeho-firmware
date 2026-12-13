// 功能：构造 QGraphicsColorizeEffect 对象。
// 名称：QGraphicsColorizeEffect
// 地址：0x4198ef46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsColorizeEffect::QGraphicsColorizeEffect(QObject*) */

QGraphicsColorizeEffect * __thiscall
QGraphicsColorizeEffect::QGraphicsColorizeEffect(QGraphicsColorizeEffect *this,QObject *param_1)

{
  QGraphicsEffectPrivate *pQVar1;
  QPixmapColorizeFilter *this_00;

  pQVar1 = operator_new(0x60);
  FUN_4198fccc();
  *(undefined **)pQVar1 = &DAT_41a28234;
  pQVar1[0x5c] = (QGraphicsEffectPrivate)((byte)pQVar1[0x5c] | 1);
  this_00 = operator_new(8);
  QPixmapColorizeFilter::QPixmapColorizeFilter(this_00,(QObject *)0x0);
  *(QPixmapColorizeFilter **)(pQVar1 + 0x58) = this_00;
  QGraphicsEffect::QGraphicsEffect((QGraphicsEffect *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33e38;
  return this;
}
