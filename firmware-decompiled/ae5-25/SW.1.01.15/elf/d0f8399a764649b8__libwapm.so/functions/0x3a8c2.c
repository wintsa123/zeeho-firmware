// 功能：NoiseSuppressionImpl：设置 level。
// 名称：set_level
// 地址：0x3a8c2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::set_level(webrtc::NoiseSuppression::Level) */

undefined4 __thiscall
webrtc::NoiseSuppressionImpl::set_level(NoiseSuppressionImpl *this,uint param_2)

{
  undefined4 uVar1;
  int *local_14;

  local_14 = (int *)param_2;
  local_14 = (int *)AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  (**(code **)(*local_14 + 8))();
  if (param_2 < 4) {
    *(uint *)(this + 0x24) = param_2;
    uVar1 = (**(code **)(*(int *)(this + 4) + 0x14))(this + 4);
  }
  else {
    uVar1 = 0xfffffffa;
  }
  CriticalSectionScoped::~CriticalSectionScoped((CriticalSectionScoped *)&local_14);
  return uVar1;
}
