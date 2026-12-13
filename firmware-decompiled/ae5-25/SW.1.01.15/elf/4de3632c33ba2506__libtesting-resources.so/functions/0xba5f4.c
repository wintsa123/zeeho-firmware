// 功能：析构 MatcherDescriberInterface 对象。
// 名称：~MatcherDescriberInterface
// 地址：0xba5f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatcherDescriberInterface::~MatcherDescriberInterface() */

MatcherDescriberInterface * __thiscall
testing::MatcherDescriberInterface::~MatcherDescriberInterface(MatcherDescriberInterface *this)

{
  ~MatcherDescriberInterface(this);
  operator_delete(this);
  return this;
}
