// 功能：析构 IFilePlayerCallback 对象。
// 名称：~IFilePlayerCallback
// 地址：0x24212
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spfileplayer::IFilePlayerCallback::~IFilePlayerCallback() */

void __thiscall spfileplayer::IFilePlayerCallback::~IFilePlayerCallback(IFilePlayerCallback *this)

{
  ~IFilePlayerCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
