// 功能：通过过程链接表转发对 webrtc::RWLockWrapper::~RWLockWrapper 的调用。
// 名称：~RWLockWrapper
// 地址：0x25be4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::RWLockWrapper::~RWLockWrapper(RWLockWrapper *this)

{
  ~RWLockWrapper(this);
  return;
}
