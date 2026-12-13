// 功能：析构 RWLockWrapper 对象。
// 名称：~RWLockWrapper
// 地址：0x41b8a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockWrapper::~RWLockWrapper() */

RWLockWrapper * __thiscall webrtc::RWLockWrapper::~RWLockWrapper(RWLockWrapper *this)

{
  ~RWLockWrapper(this);
  operator_delete(this,4);
  return this;
}
