// 功能：构造 IVideoInCallback 对象。
// 名称：IVideoInCallback
// 地址：0x1bad4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::IVideoInCallback::IVideoInCallback() */

IVideoInCallback * __thiscall videoin::IVideoInCallback::IVideoInCallback(IVideoInCallback *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x3036c;
  *(undefined4 *)(this + 4) = 0x303a0;
  return this;
}
