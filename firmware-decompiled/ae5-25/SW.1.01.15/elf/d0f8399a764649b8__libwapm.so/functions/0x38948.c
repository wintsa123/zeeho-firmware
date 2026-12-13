// 功能：析构 AudioProcessingImpl 对象。
// 名称：~AudioProcessingImpl
// 地址：0x38948
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::~AudioProcessingImpl() */

AudioProcessingImpl * __thiscall
webrtc::AudioProcessingImpl::~AudioProcessingImpl(AudioProcessingImpl *this)

{
  ~AudioProcessingImpl(this);
  operator_delete(this,0x5c);
  return this;
}
