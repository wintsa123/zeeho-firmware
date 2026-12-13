// 功能：构造 AudioProcessingImpl 对象。
// 名称：AudioProcessingImpl
// 地址：0x3895c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::AudioProcessingImpl(int) */

AudioProcessingImpl * __thiscall
webrtc::AudioProcessingImpl::AudioProcessingImpl(AudioProcessingImpl *this,int param_1)

{
  undefined4 uVar1;
  EchoCancellationImpl *this_00;
  EchoControlMobileImpl *this_01;
  GainControlImpl *this_02;
  HighPassFilterImpl *this_03;
  LevelEstimatorImpl *this_04;
  NoiseSuppressionImpl *this_05;
  VoiceDetectionImpl *this_06;
  list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *this_07;
  ProcessingComponent *local_1c [2];

  this_07 = (list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *)
            (this + 0x24);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_ChangeUniqueId_0005b56c;
  *(int *)(this + 4) = param_1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> **)(this + 0x24)
       = this_07;
  *(list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> **)(this + 0x28)
       = this_07;
  *(undefined4 *)(this + 0x2c) = 0;
  local_1c[0] = (ProcessingComponent *)param_1;
  uVar1 = CriticalSectionWrapper::CreateCriticalSection();
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x3c) = 16000;
  *(undefined4 *)(this + 0x40) = 16000;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0xa0;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (AudioProcessingImpl)0x0;
  *(undefined4 *)(this + 0x50) = 1;
  *(undefined4 *)(this + 0x54) = 1;
  *(undefined4 *)(this + 0x58) = 1;
  this_00 = operator_new(0x38);
  EchoCancellationImpl::EchoCancellationImpl(this_00,this);
  *(EchoCancellationImpl **)(this + 8) = this_00;
  local_1c[0] = (ProcessingComponent *)(this_00 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_01 = operator_new(0x30);
  EchoControlMobileImpl::EchoControlMobileImpl(this_01,this);
  *(EchoControlMobileImpl **)(this + 0xc) = this_01;
  local_1c[0] = (ProcessingComponent *)(this_01 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_02 = operator_new(0x50);
  GainControlImpl::GainControlImpl(this_02,this);
  *(GainControlImpl **)(this + 0x10) = this_02;
  local_1c[0] = (ProcessingComponent *)(this_02 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_03 = operator_new(0x24);
  HighPassFilterImpl::HighPassFilterImpl(this_03,this);
  *(HighPassFilterImpl **)(this + 0x14) = this_03;
  local_1c[0] = (ProcessingComponent *)(this_03 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_04 = operator_new(0x24);
  LevelEstimatorImpl::LevelEstimatorImpl(this_04,this);
  *(LevelEstimatorImpl **)(this + 0x18) = this_04;
  local_1c[0] = (ProcessingComponent *)(this_04 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_05 = operator_new(0x28);
  NoiseSuppressionImpl::NoiseSuppressionImpl(this_05,this);
  *(NoiseSuppressionImpl **)(this + 0x1c) = this_05;
  local_1c[0] = (ProcessingComponent *)(this_05 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  this_06 = operator_new(0x34);
  VoiceDetectionImpl::VoiceDetectionImpl(this_06,this);
  *(VoiceDetectionImpl **)(this + 0x20) = this_06;
  local_1c[0] = (ProcessingComponent *)(this_06 + 4);
  std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
  push_back(this_07,local_1c);
  return this;
}
