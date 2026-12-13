// 功能：ComListView：初始化 Delegate。
// 名称：initDelegate
// 地址：0x41ea6f88
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::initDelegate() */

void __thiscall ComListView::initDelegate(ComListView *this)

{
  ComListViewDelegate *this_00;
  Connection aCStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  QAbstractItemView::currentIndex();
  this_00 = operator_new(0x18);
  ComListViewDelegate::ComListViewDelegate(this_00,(QObject *)this);
  QAbstractItemView::setItemDelegateForColumn
            (*(int *)(*(int *)(this + 0x28) + 0x10),(QAbstractItemDelegate *)0x0);
  QObject::connect(aCStack_24,this,"2setIndexPress(QModelIndex)",this_00,
                   "1setIndexPressSlot(QModelIndex)",0);
  QMetaObject::Connection::~Connection(aCStack_24);
  setIndexPress(this,local_20,uStack_1c,uStack_18,local_14);
  return;
}
