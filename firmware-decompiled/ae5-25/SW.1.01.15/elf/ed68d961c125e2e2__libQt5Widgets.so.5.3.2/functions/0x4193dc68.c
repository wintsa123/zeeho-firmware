// 功能：构造 QTreeView 对象。
// 名称：QTreeView
// 地址：0x4193dc68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::QTreeView(QTreeViewPrivate&, QWidget*) */

QTreeView * __thiscall
QTreeView::QTreeView(QTreeView *this,QTreeViewPrivate *param_1,QWidget *param_2)

{
  QAbstractItemView::QAbstractItemView
            ((QAbstractItemView *)this,(QAbstractItemViewPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2d75c;
  *(undefined ***)(this + 8) = &PTR__QTreeView_41a2d8dc;
  QTreeViewPrivate::initialize(*(QTreeViewPrivate **)(this + 4));
  return this;
}
