// 功能：通过过程链接表转发对 CarbitECSDK::Mirror::~Mirror 的调用。
// 名称：~Mirror
// 地址：0xe037c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::Mirror::~Mirror(Mirror *this)

{
  ~Mirror(this);
  return;
}
