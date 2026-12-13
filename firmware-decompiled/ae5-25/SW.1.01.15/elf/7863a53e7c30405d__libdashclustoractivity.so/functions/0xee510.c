// 功能：析构 BaseTheme 对象。
// 名称：~BaseTheme
// 地址：0xee510
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::~BaseTheme() */

BaseTheme * __thiscall BaseTheme::~BaseTheme(BaseTheme *this)

{
  ~BaseTheme(this);
  operator_delete(this,0x1e0);
  return this;
}
