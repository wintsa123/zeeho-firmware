// 功能：析构 wios 对象。
// 名称：~wios
// 地址：0x239f08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wios::~wios() */

wios * __thiscall std::wios::~wios(wios *this)

{
  *(undefined ***)this = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)this);
  operator_delete(this);
  return this;
}
