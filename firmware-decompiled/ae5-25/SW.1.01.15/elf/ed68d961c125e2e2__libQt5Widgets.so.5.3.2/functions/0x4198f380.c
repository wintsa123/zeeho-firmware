// 功能：构造 QGraphicsOpacityEffect 对象。
// 名称：QGraphicsOpacityEffect
// 地址：0x4198f380
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::QGraphicsOpacityEffect(QObject*) */

QGraphicsOpacityEffect * __thiscall
QGraphicsOpacityEffect::QGraphicsOpacityEffect(QGraphicsOpacityEffect *this,QObject *param_1)

{
  QGraphicsEffectPrivate *pQVar1;

  pQVar1 = operator_new(100);
  FUN_4198fccc();
  *(undefined **)pQVar1 = &DAT_41a28264;
  *(undefined4 *)(pQVar1 + 0x58) = 0x3f333333;
  QBrush::QBrush((QBrush *)(pQVar1 + 0x5c));
  pQVar1[0x60] = (QGraphicsEffectPrivate)((byte)pQVar1[0x60] & 0xf8);
  QGraphicsEffect::QGraphicsEffect((QGraphicsEffect *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33f04;
  return this;
}
