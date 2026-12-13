// 功能：构造 QTableView 对象。
// 名称：QTableView
// 地址：0x4193810c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::QTableView(QWidget*) */

QTableView * __thiscall QTableView::QTableView(QTableView *this,QWidget *param_1)

{
  QAbstractItemViewPrivate *pQVar1;

  pQVar1 = operator_new(0x2e0);
  FUN_41923e6a();
  pQVar1[0x29c] = (QAbstractItemViewPrivate)0x1;
  *(undefined4 *)(pQVar1 + 0x2a0) = 1;
  *(undefined ***)pQVar1 = &PTR_FUN_4193c150_1_41a2d3a0;
  *(undefined4 *)(pQVar1 + 0x2a4) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2a8) = 0xffffffff;
  *(undefined4 *)(pQVar1 + 0x2ac) = 0;
  *(undefined4 *)(pQVar1 + 0x2b0) = 0;
  *(undefined4 *)(pQVar1 + 700) = 0;
  *(undefined4 *)(pQVar1 + 0x2c0) = 0;
  *(undefined2 *)(pQVar1 + 0x2c8) = 0;
  *(undefined4 *)(pQVar1 + 0x2cc) = 0;
  *(undefined4 *)(pQVar1 + 0x2d0) = 0;
  *(undefined4 **)(pQVar1 + 0x2b4) = &QListData::shared_null;
  *(undefined4 **)(pQVar1 + 0x2b8) = &QListData::shared_null;
  *(undefined4 **)(pQVar1 + 0x2d4) = &QLinkedListData::shared_null;
  pQVar1[0x291] = (QAbstractItemViewPrivate)0x1;
  pQVar1[0x214] = (QAbstractItemViewPrivate)0x1;
  *(undefined4 **)(pQVar1 + 0x2d8) = &QMapDataBase::shared_null;
  QAbstractItemView::QAbstractItemView((QAbstractItemView *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2d530;
  *(undefined ***)(this + 8) = &PTR__QTableView_41a2d6a8;
  FUN_41938048(*(undefined4 *)(this + 4));
  return this;
}
