// 功能：析构 LoadAnima 对象。
// 名称：~LoadAnima
// 地址：0x166784
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::~LoadAnima() */

LoadAnima * __thiscall LoadAnima::~LoadAnima(LoadAnima *this)

{
  ~LoadAnima(this);
  operator_delete(this,0x24);
  return this;
}
