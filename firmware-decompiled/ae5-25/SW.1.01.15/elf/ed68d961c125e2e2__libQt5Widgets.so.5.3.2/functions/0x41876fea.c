// 功能：构造 QBoxLayout 对象。
// 名称：QBoxLayout
// 地址：0x41876fea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::QBoxLayout(QBoxLayout::Direction, QWidget*) */

QBoxLayout * __thiscall QBoxLayout::QBoxLayout(QBoxLayout *this,undefined4 param_2,QWidget *param_3)

{
  QLayoutPrivate *this_00;

  this_00 = operator_new(0xbc);
  QLayoutPrivate::QLayoutPrivate(this_00);
  *(undefined ***)this_00 = &PTR_FUN_41877188_1_41a27158;
  *(undefined4 **)(this_00 + 0x70) = &QListData::shared_null;
  *(undefined4 *)(this_00 + 0xac) = 0;
  *(undefined4 *)(this_00 + 0x78) = 0xffffffff;
  *(undefined4 **)(this_00 + 0x74) = &QArrayData::shared_null;
  *(undefined4 *)(this_00 + 0x84) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x88) = 0xffffffff;
  this_00[0xb0] = (QLayoutPrivate)((byte)this_00[0xb0] | 2);
  *(undefined4 *)(this_00 + 0x8c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x90) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x94) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x98) = 0xffffffff;
  *(undefined4 *)(this_00 + 0xb8) = 0xffffffff;
  QLayout::QLayout((QLayout *)this,this_00,(QLayout *)0x0,param_3);
  *(undefined ***)(this + 8) = &PTR__QBoxLayout_41a2fda8;
  *(undefined ***)this = &PTR_metaObject_41a2fd28;
  *(undefined4 *)(*(int *)(this + 4) + 0xb4) = param_2;
  return this;
}
