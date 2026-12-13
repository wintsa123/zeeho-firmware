// 功能：析构 ComLoading 对象。
// 名称：~ComLoading
// 地址：0x41e9fbb0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::~ComLoading() */

ComLoading * __thiscall ComLoading::~ComLoading(ComLoading *this)

{
  ~ComLoading(this);
  operator_delete(this,0x34);
  return this;
}
