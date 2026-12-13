// 功能：通过过程链接表转发对 webrtc::Resampler::~Resampler 的调用。
// 名称：~Resampler
// 地址：0x258b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::Resampler::~Resampler(Resampler *this)

{
  ~Resampler(this);
  return;
}
