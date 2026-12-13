// 功能：析构 SetupListView 对象。
// 名称：~SetupListView
// 地址：0xa44a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::~SetupListView() */

SetupListView * __thiscall SetupListView::~SetupListView(SetupListView *this)

{
  int iVar1;

  *(undefined ***)this = &PTR_metaObject_0018826c;
  *(undefined ***)(this + 8) = &PTR__SetupListView_001883e4;
  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)(this + 0x20) + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x20));
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)(this + 0x1c) + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x1c));
  }
  QListView::~QListView((QListView *)this);
  return this;
}
