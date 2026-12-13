// 功能：析构 TracePosix 对象。
// 名称：~TracePosix
// 地址：0x43534
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::~TracePosix() */

TracePosix * __thiscall webrtc::TracePosix::~TracePosix(TracePosix *this)

{
  ~TracePosix(this);
  operator_delete(this,0x27134);
  return this;
}
