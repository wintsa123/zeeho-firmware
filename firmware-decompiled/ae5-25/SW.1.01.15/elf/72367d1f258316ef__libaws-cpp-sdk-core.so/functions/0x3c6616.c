// 功能：构造 _Iter_equals_val 对象。
// 名称：_Iter_equals_val
// 地址：0x3c6616
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_equals_val<char const>::_Iter_equals_val(char const&) */

_Iter_equals_val<char_const> * __thiscall
__gnu_cxx::__ops::_Iter_equals_val<char_const>::_Iter_equals_val
          (_Iter_equals_val<char_const> *this,char *param_1)

{
  *(char **)this = param_1;
  return this;
}
