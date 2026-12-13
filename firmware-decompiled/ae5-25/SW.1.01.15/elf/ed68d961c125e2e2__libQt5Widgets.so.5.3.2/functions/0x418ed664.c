// 功能：构造 QMenuBar 对象。
// 名称：QMenuBar
// 地址：0x418ed664
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::QMenuBar(QWidget*) */

QMenuBar * __thiscall QMenuBar::QMenuBar(QMenuBar *this,QWidget *param_1)

{
  QWidgetPrivate *this_00;

  this_00 = operator_new(0x16c);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_418efb28_1_41a2ad00;
  this_00[0x100] = (QWidgetPrivate)((byte)this_00[0x100] & 0xfe);
  this_00[0x114] = (QWidgetPrivate)((byte)this_00[0x114] & 0xfc);
  *(undefined4 *)(this_00 + 0x118) = 1;
  *(undefined4 **)(this_00 + 0x104) = &QArrayData::shared_null;
  *(undefined4 **)(this_00 + 0x108) = &QArrayData::shared_null;
  this_00[0x11c] = (QWidgetPrivate)((byte)this_00[0x11c] & 0xfe);
  *(undefined4 *)(this_00 + 0x10c) = 0;
  *(undefined4 *)(this_00 + 0x110) = 0;
  this_00[0x128] = (QWidgetPrivate)((byte)this_00[0x128] & 0xfc);
  *(undefined4 *)(this_00 + 0x120) = 0;
  *(undefined4 *)(this_00 + 0x124) = 0;
  this_00[0x134] = (QWidgetPrivate)((byte)this_00[0x134] | 7);
  *(undefined4 *)(this_00 + 300) = 0;
  *(undefined4 *)(this_00 + 0x130) = 0;
  *(undefined4 *)(this_00 + 0x138) = 0;
  *(undefined4 *)(this_00 + 0x13c) = 0;
  *(undefined4 *)(this_00 + 0x140) = 0;
  *(undefined4 *)(this_00 + 0x144) = 0;
  this_00[0x14c] = (QWidgetPrivate)0x0;
  *(undefined4 *)(this_00 + 0x160) = 0;
  *(undefined4 *)(this_00 + 0x164) = 0;
  *(undefined4 **)(this_00 + 0x158) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0x15c) = 0;
  *(undefined4 *)(this_00 + 0x168) = 0;
  QWidget::QWidget((QWidget *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2ae34;
  *(undefined ***)(this + 8) = &PTR__QMenuBar_41a2af04;
  FUN_418ed5bc(*(undefined4 *)(this + 4));
  return this;
}
