// 功能：析构 BoardTopBar 对象。
// 名称：~BoardTopBar
// 地址：0x186d38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::~BoardTopBar() */

BoardTopBar * __thiscall BoardTopBar::~BoardTopBar(BoardTopBar *this)

{
  ~BoardTopBar(this);
  operator_delete(this,0x28);
  return this;
}
