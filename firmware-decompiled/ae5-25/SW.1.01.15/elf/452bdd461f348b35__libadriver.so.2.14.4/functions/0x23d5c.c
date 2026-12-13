// 功能：析构 SpHandsfree 对象。
// 名称：~SpHandsfree
// 地址：0x23d5c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::~SpHandsfree() */

SpHandsfree * __thiscall SpHandsfree::~SpHandsfree(SpHandsfree *this)

{
  ~SpHandsfree(this);
  operator_delete(this,0x24);
  return this;
}
