// 功能：通过过程链接表转发对 SetupVolume::~SetupVolume 的调用。
// 名称：~SetupVolume
// 地址：0x6443c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SetupVolume::~SetupVolume(SetupVolume *this)

{
  ~SetupVolume(this);
  return;
}
