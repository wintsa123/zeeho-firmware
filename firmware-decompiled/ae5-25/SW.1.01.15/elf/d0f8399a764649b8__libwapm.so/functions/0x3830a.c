// 功能：析构 scoped_array 对象。
// 名称：~scoped_array
// 地址：0x3830a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::scoped_array<webrtc::AudioChannel>::~scoped_array() */

scoped_array<webrtc::AudioChannel> * __thiscall
webrtc::scoped_array<webrtc::AudioChannel>::~scoped_array(scoped_array<webrtc::AudioChannel> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
  }
  return this;
}
