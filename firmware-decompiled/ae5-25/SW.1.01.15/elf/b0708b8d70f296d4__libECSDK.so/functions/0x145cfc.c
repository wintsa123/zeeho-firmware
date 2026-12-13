// 功能：构造 xHttp 对象。
// 名称：xHttp
// 地址：0x145cfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::xHttp::xHttp() */

xHttp * __thiscall CarbitECSDK::xHttp::xHttp(xHttp *this)

{
  *(xHttp **)this = this + 8;
  *(xHttp **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (xHttp)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (xHttp)0x0;
  FUN_00196864(3);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x18),0,*(uint *)(this + 0x1c),"reg.carbit.com.cn",0x11);
  return this;
}
