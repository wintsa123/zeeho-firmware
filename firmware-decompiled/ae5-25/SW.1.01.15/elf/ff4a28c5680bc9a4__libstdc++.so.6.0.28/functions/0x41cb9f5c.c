// 功能：析构 _Result_base 对象。
// 名称：~_Result_base
// 地址：0x41cb9f5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result_base::~_Result_base() */

_Result_base * __thiscall std::__future_base::_Result_base::~_Result_base(_Result_base *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_41d64458;
  __exception_ptr::exception_ptr::~exception_ptr((exception_ptr *)(this + 4));
  return this;
}
