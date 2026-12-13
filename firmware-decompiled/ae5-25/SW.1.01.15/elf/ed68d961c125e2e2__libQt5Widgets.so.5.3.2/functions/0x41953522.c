// 功能：构造 QGraphicsGridLayout 对象。
// 名称：QGraphicsGridLayout
// 地址：0x41953522
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::QGraphicsGridLayout(QGraphicsLayoutItem*) */

QGraphicsGridLayout * __thiscall
QGraphicsGridLayout::QGraphicsGridLayout(QGraphicsGridLayout *this,QGraphicsLayoutItem *param_1)

{
  QGraphicsLayoutPrivate *pQVar1;

  pQVar1 = operator_new(0x160);
  FUN_419633f6(pQVar1,0,1);
  *(undefined4 *)(pQVar1 + 0x74) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x78) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x7c) = 0xbf800000;
  *(undefined4 *)(pQVar1 + 0x80) = 0xbf800000;
  pQVar1[0x84] = (QGraphicsLayoutPrivate)0x1;
  *(undefined4 *)(pQVar1 + 0x88) = 0;
  *(undefined **)pQVar1 = &DAT_41a27fc0;
  QGridLayoutEngine::QGridLayoutEngine((QGridLayoutEngine *)(pQVar1 + 0x8c));
  QGraphicsLayout::QGraphicsLayout((QGraphicsLayout *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsGridLayout_41a2e3f8;
  return this;
}
