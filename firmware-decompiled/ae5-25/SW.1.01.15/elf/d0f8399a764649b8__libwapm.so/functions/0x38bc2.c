// 功能：析构 EchoCancellationImpl 对象。
// 名称：~EchoCancellationImpl
// 地址：0x38bc2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::~EchoCancellationImpl() */

EchoCancellationImpl * __thiscall
webrtc::EchoCancellationImpl::~EchoCancellationImpl(EchoCancellationImpl *this)

{
  ~EchoCancellationImpl(this);
  operator_delete(this,0x38);
  return this;
}
