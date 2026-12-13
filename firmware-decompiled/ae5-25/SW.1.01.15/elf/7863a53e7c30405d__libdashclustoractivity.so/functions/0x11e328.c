// 功能：析构 Music 对象。
// 名称：~Music
// 地址：0x11e328
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::~Music() */

Music * __thiscall Music::~Music(Music *this)

{
  ~Music(this);
  operator_delete(this,200);
  return this;
}
