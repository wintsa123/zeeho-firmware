// 功能：实现 synthesis_needed：处理相关业务逻辑；调用 webrtc::AudioProcessingImpl::synthesis_needed，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：synthesis_needed
// 地址：0x386c0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::synthesis_needed(bool) const */

bool __thiscall
webrtc::AudioProcessingImpl::synthesis_needed(AudioProcessingImpl *this,bool param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1) {
    bVar1 = *(int *)(this + 0x3c) == 32000;
  }
  return bVar1;
}
