// 功能：析构 IVideoInCallback 对象。
// 名称：~IVideoInCallback
// 地址：0x1bc24
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to videoin::IVideoInCallback::~IVideoInCallback() */

void __thiscall videoin::IVideoInCallback::~IVideoInCallback(IVideoInCallback *this)

{
  ~IVideoInCallback(this + *(int *)(*(int *)this + -0xc));
  return;
}
