// 功能：实现 ResetIfNeeded：清理、释放相关资源或注销对象；调用 webrtc::Resampler::ResetIfNeeded、Reset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ResetIfNeeded
// 地址：0x268b8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Resampler::ResetIfNeeded(int, int, webrtc::ResamplerType) */

undefined4 __thiscall
webrtc::Resampler::ResetIfNeeded(Resampler *this,int param_1,int param_2,int param_4)

{
  undefined4 uVar1;

  if (((*(int *)(this + 0x24) == param_1 / 1000) && (*(int *)(this + 0x28) == param_2 / 1000)) &&
     (*(int *)(this + 0x30) == param_4)) {
    return 0;
  }
  uVar1 = Reset();
  return uVar1;
}
