// 功能：构造 QHeaderView 对象。
// 名称：QHeaderView
// 地址：0x4192b308
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::QHeaderView(Qt::Orientation, QWidget*) */

QHeaderView * __thiscall
QHeaderView::QHeaderView(QHeaderView *this,undefined4 param_2,QWidget *param_3,undefined4 param_4)

{
  QAbstractItemViewPrivate *pQVar1;

  pQVar1 = operator_new(0x340);
  FUN_41923e6a();
  *(undefined ***)pQVar1 = &PTR_FUN_4192ef2c_1_41a2d06c;
  pQVar1[0x2b0] = (QAbstractItemViewPrivate)0x0;
  *(undefined4 *)(pQVar1 + 0x2a8) = 1;
  *(undefined4 *)(pQVar1 + 0x2ac) = 0;
  *(undefined4 *)(pQVar1 + 0x29c) = 0;
  *(undefined4 *)(pQVar1 + 0x2a0) = 0;
  *(undefined4 **)(pQVar1 + 700) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x2b4) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0x2b8) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar1 + 0x2d0) = 0;
  *(undefined4 *)(pQVar1 + 0x2f4) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2f8) = 0;
  *(undefined4 **)(pQVar1 + 0x2c0) = &QHashData::shared_null;
  *(undefined4 **)(pQVar1 + 0x2c4) = &QHashData::shared_null;
  *(undefined4 *)(pQVar1 + 0x2fc) = 0;
  *(undefined4 *)(pQVar1 + 0x300) = 0x1000000;
  *(undefined4 *)(pQVar1 + 0x304) = 0;
  *(undefined4 *)(pQVar1 + 0x308) = 0;
  *(undefined4 *)(pQVar1 + 0x318) = 0;
  *(undefined4 *)(pQVar1 + 0x31c) = 0;
  *(undefined4 *)(pQVar1 + 0x2c8) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2cc) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2dc) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2e0) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2e4) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2e8) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2ec) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2f0) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x310) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x314) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 800) = 0;
  *(undefined4 *)(pQVar1 + 0x324) = 0;
  *(undefined4 *)(pQVar1 + 0x328) = 0;
  pQVar1[0x330] = (QAbstractItemViewPrivate)0x1;
  *(undefined4 **)(pQVar1 + 0x32c) = &QListData::shared_null;
  *(undefined4 *)(pQVar1 + 0x334) = 1000;
  *(undefined4 **)(pQVar1 + 0x338) = &QArrayData::shared_null;
  QAbstractItemView::QAbstractItemView((QAbstractItemView *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a2d0e0;
  *(undefined ***)(this + 8) = &PTR__QHeaderView_41a2d260;
  FUN_4192ee9c(*(undefined4 *)(this + 4),param_2,&PTR_metaObject_41a2d0e0,&PTR__QHeaderView_41a2d260
               ,param_4);
  initialize(this);
  return this;
}
