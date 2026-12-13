// 功能：通过过程链接表转发对 webrtc::Resampler::Push 的调用。
// 名称：Push
// 地址：0x24f8c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::Resampler::Push
          (Resampler *this,short *param_1,int param_2,short *param_3,int param_4,int *param_5)

{
  Push(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
