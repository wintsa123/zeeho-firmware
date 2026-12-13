// 功能：构造 _Sp_counted_base 对象。
// 名称：_Sp_counted_base
// 地址：0x182b64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base() */

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  *(undefined **)this = &DAT_0027286c;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 1;
  return this;
}
