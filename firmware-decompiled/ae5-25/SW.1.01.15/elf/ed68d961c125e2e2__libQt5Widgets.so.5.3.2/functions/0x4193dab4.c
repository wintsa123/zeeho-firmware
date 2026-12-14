// 功能：实现 initialize：初始化、分配或创建对象并建立所需关联；调用 QTreeViewPrivate::initialize、FUN_418dd77e、QAbstractItemView::setSelectionBehavior、QAbstractItemView::setSelectionMode、QAbstractItemView::setHorizontalScrollMode，使用字符串 "2finished()"，返回处理结果。
// 名称：initialize
// 地址：0x4193dab4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::initialize() */

void __thiscall QTreeViewPrivate::initialize(QTreeViewPrivate *this)

{
  QHeaderView *this_00;
  int *piVar1;
  int iVar2;
  QTreeView *this_01;
  Connection aCStack_1c [8];

  this_01 = *(QTreeView **)(this + 4);
  FUN_418dd77e();
  QAbstractItemView::setSelectionBehavior((QAbstractItemView *)this_01,1);
  QAbstractItemView::setSelectionMode((QAbstractItemView *)this_01,1);
  QAbstractItemView::setHorizontalScrollMode((QAbstractItemView *)this_01,1);
  QWidget::setAttribute(this_01,0x58,1);
  this_00 = operator_new(0x18);
  QHeaderView::QHeaderView(this_00,1,this_01);
  QHeaderView::setSectionsMovable(this_00,true);
  QHeaderView::setStretchLastSection(this_00,true);
  QHeaderView::setDefaultAlignment(this_00,0x81);
  QTreeView::setHeader(this_01,this_00);
  piVar1 = (int *)QWidget::style((QWidget *)this_01);
  iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x65,0,this_01,0);
  this[0x30c] = (QTreeViewPrivate)(iVar2 != 0);
  QObject::connect(aCStack_1c,this + 0x29c,"2finished()",this_01,"1_q_endAnimatedOperation()",0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return;
}
