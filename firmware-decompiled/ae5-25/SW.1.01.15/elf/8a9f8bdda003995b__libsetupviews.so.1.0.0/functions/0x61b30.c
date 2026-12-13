// 功能：通过过程链接表转发对 SetupAudio::~SetupAudio 的调用。
// 名称：~SetupAudio
// 地址：0x61b30
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SetupAudio::~SetupAudio(SetupAudio *this)

{
  ~SetupAudio(this);
  return;
}
