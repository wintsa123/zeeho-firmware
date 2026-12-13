// 功能：析构 CpuLinux 对象。
// 名称：~CpuLinux
// 地址：0x42a54
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::CpuLinux::~CpuLinux() */

CpuLinux * __thiscall webrtc::CpuLinux::~CpuLinux(CpuLinux *this)

{
  ~CpuLinux(this);
  operator_delete(this,0x30);
  return this;
}
