// 功能：析构 BBinder 对象。
// 名称：~BBinder
// 地址：0x29442
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::~BBinder() */

BBinder * __thiscall android::BBinder::~BBinder(BBinder *this)

{
  ~BBinder(this);
  operator_delete(this,0x14);
  return this;
}
