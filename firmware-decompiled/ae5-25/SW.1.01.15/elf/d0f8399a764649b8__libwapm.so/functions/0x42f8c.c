// 功能：析构 EventPosix 对象。
// 名称：~EventPosix
// 地址：0x42f8c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::~EventPosix() */

EventPosix * __thiscall webrtc::EventPosix::~EventPosix(EventPosix *this)

{
  ~EventPosix(this);
  operator_delete(this,0x70);
  return this;
}
