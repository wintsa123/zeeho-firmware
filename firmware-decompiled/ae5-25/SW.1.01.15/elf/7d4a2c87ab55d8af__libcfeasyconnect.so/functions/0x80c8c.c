// 功能：析构 BoardTopBar 对象。
// 名称：~BoardTopBar
// 地址：0x80c8c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::~BoardTopBar() */

BoardTopBar * __thiscall BoardTopBar::~BoardTopBar(BoardTopBar *this)

{
  ~BoardTopBar(this);
  operator_delete(this);
  return this;
}
