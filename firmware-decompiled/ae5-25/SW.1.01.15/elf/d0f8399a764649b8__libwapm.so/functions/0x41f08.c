// 功能：析构 TraceImpl 对象。
// 名称：~TraceImpl
// 地址：0x41f08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::~TraceImpl() */

TraceImpl * __thiscall webrtc::TraceImpl::~TraceImpl(TraceImpl *this)

{
  ~TraceImpl(this);
  operator_delete(this,0x2712c);
  return this;
}
