// 功能：析构 bad_typeid 对象。
// 名称：~bad_typeid
// 地址：0x294e28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::bad_typeid::~bad_typeid() */

bad_typeid * __thiscall std::bad_typeid::~bad_typeid(bad_typeid *this)

{
  *(undefined ***)this = &PTR__bad_typeid_00328b1c;
  exception::~exception((exception *)this);
  return this;
}
