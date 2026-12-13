// 功能：通过过程链接表转发对 webrtc::ThreadPosix::~ThreadPosix 的调用。
// 名称：~ThreadPosix
// 地址：0x25f08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ThreadPosix::~ThreadPosix(ThreadPosix *this)

{
  ~ThreadPosix(this);
  return;
}
