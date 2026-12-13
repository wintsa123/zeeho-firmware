// 功能：构造 QGraphicsAnchorLayout 对象。
// 名称：QGraphicsAnchorLayout
// 地址：0x41988954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::QGraphicsAnchorLayout(QGraphicsLayoutItem*) */

QGraphicsAnchorLayout * __thiscall
QGraphicsAnchorLayout::QGraphicsAnchorLayout
          (QGraphicsAnchorLayout *this,QGraphicsLayoutItem *param_1)

{
  QGraphicsLayoutPrivate *pQVar1;

  pQVar1 = operator_new(0x15c);
  FUN_41982db8();
  QGraphicsLayout::QGraphicsLayout((QGraphicsLayout *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsAnchorLayout_41a2fa98;
  FUN_4198533e(*(undefined4 *)(this + 4));
  return this;
}
