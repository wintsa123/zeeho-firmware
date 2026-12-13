// 功能：析构 Integer 对象。
// 名称：~Integer
// 地址：0x17b94
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::~Integer() */

Integer * __thiscall PList::Integer::~Integer(Integer *this)

{
  ~Integer(this);
  operator_delete(this,0xc);
  return this;
}
