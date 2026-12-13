// 功能：析构 ListWrapper 对象。
// 名称：~ListWrapper
// 地址：0x41934
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListWrapper::~ListWrapper() */

ListWrapper * __thiscall webrtc::ListWrapper::~ListWrapper(ListWrapper *this)

{
  ~ListWrapper(this);
  operator_delete(this,0x14);
  return this;
}
