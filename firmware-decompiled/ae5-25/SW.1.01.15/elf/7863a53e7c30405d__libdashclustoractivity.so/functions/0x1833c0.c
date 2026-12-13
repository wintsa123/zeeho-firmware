// 功能：析构 MotoSet 对象。
// 名称：~MotoSet
// 地址：0x1833c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::~MotoSet() */

MotoSet * __thiscall MotoSet::~MotoSet(MotoSet *this)

{
  ~MotoSet(this);
  operator_delete(this,0xac);
  return this;
}
