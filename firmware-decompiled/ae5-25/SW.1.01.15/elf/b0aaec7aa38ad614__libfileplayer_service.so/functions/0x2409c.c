// 功能：构造 IFilePlayerCallback 对象。
// 名称：IFilePlayerCallback
// 地址：0x2409c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::IFilePlayerCallback::IFilePlayerCallback() */

IFilePlayerCallback * __thiscall
spfileplayer::IFilePlayerCallback::IFilePlayerCallback(IFilePlayerCallback *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x42180;
  *(undefined4 *)(this + 4) = 0x421c4;
  return this;
}
