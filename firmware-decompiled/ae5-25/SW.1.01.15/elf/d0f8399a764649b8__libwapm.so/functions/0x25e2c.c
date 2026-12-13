// 功能：通过过程链接表转发对 webrtc::scoped_array::~scoped_array 的调用。
// 名称：~scoped_array
// 地址：0x25e2c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::scoped_array<webrtc::AudioChannel>::~scoped_array(scoped_array<webrtc::AudioChannel> *this)

{
  ~scoped_array(this);
  return;
}
