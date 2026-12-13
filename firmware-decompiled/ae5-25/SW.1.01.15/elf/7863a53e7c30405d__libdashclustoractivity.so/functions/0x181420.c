// 功能：析构 ListModel 对象。
// 名称：~ListModel
// 地址：0x181420
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::~ListModel() */

ListModel * __thiscall ListModel::~ListModel(ListModel *this)

{
  ~ListModel(this);
  operator_delete(this,0xc);
  return this;
}
