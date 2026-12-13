// 功能：析构 ios_base 对象。
// 名称：~ios_base
// 地址：0x253598
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::~ios_base() */

ios_base * __thiscall std::ios_base::~ios_base(ios_base *this)

{
  ~ios_base(this);
  operator_delete(this);
  return this;
}
