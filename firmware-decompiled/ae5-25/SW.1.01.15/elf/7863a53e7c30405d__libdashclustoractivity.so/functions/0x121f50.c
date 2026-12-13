// 功能：析构 BookDelegate 对象。
// 名称：~BookDelegate
// 地址：0x121f50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BookDelegate::~BookDelegate() */

BookDelegate * __thiscall BookDelegate::~BookDelegate(BookDelegate *this)

{
  ~BookDelegate(this);
  operator_delete(this,0x20);
  return this;
}
