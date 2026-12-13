// 功能：析构 bad_cast 对象。
// 名称：~bad_cast
// 地址：0x294de8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_cast::~bad_cast() */

bad_cast * __thiscall std::bad_cast::~bad_cast(bad_cast *this)

{
  *(undefined ***)this = &PTR__bad_cast_00328afc;
  exception::~exception((exception *)this);
  return this;
}
