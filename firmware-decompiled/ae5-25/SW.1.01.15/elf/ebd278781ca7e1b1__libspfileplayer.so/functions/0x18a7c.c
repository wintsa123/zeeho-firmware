// 功能：通过过程链接表转发对 spfileplayer::FilePlayerCallback::~FilePlayerCallback 的调用。
// 名称：~FilePlayerCallback
// 地址：0x18a7c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void __thiscall spfileplayer::FilePlayerCallback::~FilePlayerCallback(FilePlayerCallback *this)

{
  ~FilePlayerCallback(this);
  return;
}
