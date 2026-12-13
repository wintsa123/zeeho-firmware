// 功能：AudioProcessingImpl：设置 stream_delay_ms。
// 名称：set_stream_delay_ms
// 地址：0x3832c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::set_stream_delay_ms(int) */

undefined4 __thiscall
webrtc::AudioProcessingImpl::set_stream_delay_ms(AudioProcessingImpl *this,int param_1)

{
  undefined4 uVar1;

  this[0x4c] = (AudioProcessingImpl)0x1;
  if (param_1 < 0) {
    return 0xfffffffa;
  }
  if (param_1 < 0x1f5) {
    *(int *)(this + 0x48) = param_1;
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(this + 0x48) = 500;
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}
