// 功能：构造 AppMirror 对象。
// 名称：AppMirror
// 地址：0xf9224
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AppMirror::AppMirror(std::__cxx11::string const&, int, int, unsigned int,
   CarbitECSDK::ECTransportType, CarbitECSDK::IECCallback*, CarbitECSDK::PXC*) */

AppMirror * __thiscall CarbitECSDK::AppMirror::AppMirror(AppMirror *this)

{
  Mirror::Mirror();
  *(undefined ***)this = &PTR_initialize_003221e0;
  return this;
}
